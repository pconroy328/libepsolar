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
    puts("Register codec tests passed");
    return 0;
}
