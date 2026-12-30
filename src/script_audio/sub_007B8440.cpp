#include <stdint.h>
extern "C" __attribute__((target("sse2"), no_stack_protector)) unsigned __cdecl sub_007B8440(volatile unsigned a1, volatile unsigned a2) {
    float f1 = *(const volatile float*)(uintptr_t)0x11D8630u;
    __asm__ volatile("" : "+x"(f1) : : "memory");
    unsigned x2 = a1;
    __asm__ volatile("" : "+a"(x2) : : "memory");
    unsigned x3 = a2;
    __asm__ volatile("" : "+c"(x3) : : "memory");
    *(volatile float*)((uintptr_t)x2) = f1;
    float f4 = *(const volatile float*)(uintptr_t)0x11D8634u;
    __asm__ volatile("" : "+x"(f4) : : "memory");
    *(volatile float*)((uintptr_t)x3) = f4;
    return (unsigned)x2;
}
