#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned long long __cdecl sub_00F02E00(volatile unsigned a1) {
    unsigned x1 = a1;
    unsigned x2 = *(const volatile unsigned*)(uintptr_t)0x11A8B00u;
    unsigned x3 = *(const volatile unsigned*)(uintptr_t)0x11A8B04u;
    unsigned x4 = (unsigned)(x2) + ((unsigned)x1);
    unsigned x5 = (unsigned)(x3) + ((unsigned)x1);
    *(volatile unsigned*)(uintptr_t)0x120ACA8u = (unsigned)x4;
    unsigned x6 = *(const volatile unsigned*)(uintptr_t)0x11A8B08u;
    *(volatile unsigned*)(uintptr_t)0x120ACACu = (unsigned)x5;
    unsigned x7 = *(const volatile unsigned*)(uintptr_t)0x11A8B0Cu;
    unsigned x8 = (unsigned)(x6) + ((unsigned)x1);
    unsigned x9 = (unsigned)(x7) + ((unsigned)x1);
    *(volatile unsigned*)(uintptr_t)0x120ACB0u = (unsigned)x8;
    unsigned x10 = *(const volatile unsigned*)(uintptr_t)0x11A8B10u;
    *(volatile unsigned*)(uintptr_t)0x120ACB4u = (unsigned)x9;
    unsigned x11 = *(const volatile unsigned*)(uintptr_t)0x11A8B14u;
    unsigned x12 = (unsigned)(x10) + ((unsigned)x1);
    unsigned x13 = (unsigned)(x11) + ((unsigned)x1);
    *(volatile unsigned*)(uintptr_t)0x120ACB8u = (unsigned)x12;
    *(volatile unsigned*)(uintptr_t)0x120ACBCu = (unsigned)x13;
    return ((unsigned long long)(unsigned)x13 << 32) | (unsigned)x1;
}
