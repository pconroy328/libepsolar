#ifndef EPS_REGISTER_CODEC_H
#define EPS_REGISTER_CODEC_H
#include <stdint.h>

static inline int eps_signed_register(int address)
{
    return address == 0x3110 || address == 0x3111 ||
           (address >= 0x9017 && address <= 0x901A);
}

static inline float eps_decode_scaled(uint16_t raw, int is_signed)
{
    int32_t value = raw;
    if (is_signed && raw > INT16_MAX)
        value -= 65536;
    return value / 100.0f;
}

static inline uint32_t eps_join_registers(uint16_t low, uint16_t high)
{
    return ((uint32_t)high << 16) | low;
}

static inline int eps_encode_scaled(float value, int is_signed, uint16_t *raw)
{
    double scaled = (double)value * 100.0;
    double min = is_signed ? -32768.0 : 0.0;
    double max = is_signed ? 32767.0 : 65535.0;
    /* Round to nearest count; reject NaN and out-of-range values. */
    if (!(scaled > min - 0.5 && scaled < max + 0.5) ||
        (!is_signed && scaled < 0.0))
        return -1;
    int32_t count = (int32_t)(scaled + (scaled < 0 ? -0.5 : 0.5));
    *raw = (uint16_t)count;
    return 0;
}

static inline int eps_signed_register32(int address)
{
    return address == 0x331B;
}

static inline float eps_decode_scaled32(uint16_t low, uint16_t high,
                                       int is_signed)
{
    uint32_t raw = eps_join_registers(low, high);
    int64_t value = raw;

    if (is_signed && raw > INT32_MAX)
        value -= INT64_C(4294967296);

    return (float)(value / 100.0);
}
#endif
