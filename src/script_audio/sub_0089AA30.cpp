#include <stdint.h>
extern "C" unsigned __cdecl sub_0089A9B0(unsigned, unsigned, unsigned);

extern "C" __attribute__((target("tune=slm"), no_stack_protector)) unsigned __thiscall sub_0089AA30(char* a0) {
    unsigned x1 = *(const volatile unsigned*)((uintptr_t)a0 + 0xCu);
    unsigned x2 = *(const volatile unsigned*)((uintptr_t)a0 + 8u);
    unsigned x3 = sub_0089A9B0((unsigned)x2, (unsigned)x1, 0x8991B0u);
    return (unsigned)x3;
}
