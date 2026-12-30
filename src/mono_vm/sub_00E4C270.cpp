#include <stdint.h>
extern "C" unsigned __cdecl sub_00E4B850(unsigned, unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_00E4C270(char* a0) {
    unsigned x1 = sub_00E4B850(0xE4C0F0u, 0u);
    *(volatile unsigned*)(uintptr_t)0x11F3080u = 0u;
    *(volatile unsigned*)(uintptr_t)0x11F3078u = 5u;
    *(volatile unsigned*)(uintptr_t)0x11F3070u = 0u;
    return (unsigned)x1;
}
