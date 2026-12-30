#include <stdint.h>
extern "C" __attribute__((target("sse2"), no_stack_protector)) unsigned __thiscall sub_00925840(char* a0) {
    unsigned x1 = 0;
    __asm__ volatile("" : "+a"(x1) : : "memory");
    *(volatile unsigned*)((uintptr_t)a0 + 8u) = (unsigned)x1;
    *(volatile unsigned*)((uintptr_t)a0 + 0xCu) = (unsigned)x1;
    float f2 = *(const volatile float*)(uintptr_t)0x11DBE24u;
    __asm__ volatile("" : "+x"(f2) : : "memory");
    *(volatile float*)((uintptr_t)a0) = f2;
    float f3 = *(const volatile float*)(uintptr_t)0x11DBE28u;
    __asm__ volatile("" : "+x"(f3) : : "memory");
    *(volatile float*)((uintptr_t)a0 + 4u) = f3;
    return (unsigned)x1;
}
