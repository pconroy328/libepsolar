#include <assert.h>
#include <stdio.h>
#include "../register_codec.h"
int main(void)
{
    uint16_t raw;
    assert(eps_decode_scaled(0xffff, 1) == -0.01f);
    assert(eps_decode_scaled(0xfffe, 1) == -0.02f);
    assert(eps_decode_scaled(0x8000, 1) == -327.68f);
    assert(eps_decode_scaled(0xffff, 0) == 655.35f);
    assert(eps_encode_scaled(-40.0f, 1, &raw) == 0 && raw == 0xf060);
    assert(eps_encode_scaled(-0.01f, 1, &raw) == 0 && raw == 0xffff);
    assert(eps_encode_scaled(655.35f, 0, &raw) == 0 && raw == 0xffff);
    assert(eps_encode_scaled(-1.0f, 0, &raw) == -1);
    assert(eps_encode_scaled(327.68f, 1, &raw) == -1);
    assert(eps_join_registers(0xffff, 0xffff) == UINT32_MAX);
    assert(eps_join_registers(0x1234, 0x8000) == UINT32_C(0x80001234));

    /* Signed 32-bit register identification. */
    assert(eps_signed_register32(0x331B));
    assert(!eps_signed_register32(0x330A));
    assert(!eps_signed_register32(0x3312));
    assert(!eps_signed_register32(0x3102));

    /* Signed 32-bit battery current decoding. */
    assert(eps_decode_scaled32(0x0000, 0x0000, 1) == 0.0f);
    assert(eps_decode_scaled32(0x004d, 0x0000, 1) == 0.77f);
    assert(eps_decode_scaled32(0xffb3, 0xffff, 1) == -0.77f);
    assert(eps_decode_scaled32(0xffff, 0xffff, 1) == -0.01f);
    assert(eps_decode_scaled32(0xfb2e, 0xffff, 1) == -12.34f);
    assert(eps_decode_scaled32(0x04d2, 0x0000, 1) == 12.34f);

    /* Signed 32-bit boundary conditions. */
    assert(eps_decode_scaled32(0x0000, 0x8000, 1) == -21474836.48f);
    assert(eps_decode_scaled32(0xffff, 0x7fff, 1) == 21474836.47f);

    /* Preserve unsigned 32-bit decoding. */
    assert(eps_decode_scaled32(0xffff, 0x0000, 0) == 655.35f);
    assert(eps_decode_scaled32(0x0000, 0x0001, 0) == 655.36f);
    assert(eps_decode_scaled32(0xffff, 0xffff, 0) == 42949672.95f);
    puts("Register codec tests passed");
    return 0;
}
