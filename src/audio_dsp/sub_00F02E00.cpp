#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned long long __cdecl sub_00F02E00(volatile unsigned a1) {
    unsigned x1 = a1;
    __asm__ volatile("" : "+a"(x1) : : "memory");
    unsigned x2 = *(const volatile unsigned*)(uintptr_t)0x11A8B00u;
    __asm__ volatile("" : "+c"(x2) : : "memory");
    unsigned x3 = *(const volatile unsigned*)(uintptr_t)0x11A8B04u;
    __asm__ volatile("" : "+d"(x3) : : "memory");
    unsigned x4 = (unsigned)(x2) + ((unsigned)x1);
    __asm__ volatile("" : "+c"(x4) : : "memory");
    unsigned x5 = (unsigned)(x3) + ((unsigned)x1);
    __asm__ volatile("" : "+d"(x5) : : "memory");
    *(volatile unsigned*)(uintptr_t)0x120ACA8u = (unsigned)x4;
    unsigned x6 = *(const volatile unsigned*)(uintptr_t)0x11A8B08u;
    __asm__ volatile("" : "+c"(x6) : : "memory");
    *(volatile unsigned*)(uintptr_t)0x120ACACu = (unsigned)x5;
    unsigned x7 = *(const volatile unsigned*)(uintptr_t)0x11A8B0Cu;
    __asm__ volatile("" : "+d"(x7) : : "memory");
    unsigned x8 = (unsigned)(x6) + ((unsigned)x1);
    __asm__ volatile("" : "+c"(x8) : : "memory");
    unsigned x9 = (unsigned)(x7) + ((unsigned)x1);
    __asm__ volatile("" : "+d"(x9) : : "memory");
    *(volatile unsigned*)(uintptr_t)0x120ACB0u = (unsigned)x8;
    unsigned x10 = *(const volatile unsigned*)(uintptr_t)0x11A8B10u;
    __asm__ volatile("" : "+c"(x10) : : "memory");
    *(volatile unsigned*)(uintptr_t)0x120ACB4u = (unsigned)x9;
    unsigned x11 = *(const volatile unsigned*)(uintptr_t)0x11A8B14u;
    __asm__ volatile("" : "+d"(x11) : : "memory");
    unsigned x12 = (unsigned)(x10) + ((unsigned)x1);
    __asm__ volatile("" : "+c"(x12) : : "memory");
    unsigned x13 = (unsigned)(x11) + ((unsigned)x1);
    __asm__ volatile("" : "+d"(x13) : : "memory");
    *(volatile unsigned*)(uintptr_t)0x120ACB8u = (unsigned)x12;
    *(volatile unsigned*)(uintptr_t)0x120ACBCu = (unsigned)x13;
    return ((unsigned long long)(unsigned)x13 << 32) | (unsigned)x1;
}
