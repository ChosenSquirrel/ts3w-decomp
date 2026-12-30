#include <stdint.h>
extern "C" __attribute__((target("sse2"), no_stack_protector)) void __thiscall sub_004621F0(char* a0, volatile unsigned a1, volatile unsigned a2, volatile unsigned a3) {
    float f1 = *(const volatile float*)&a1;
    __asm__ volatile("" : "+x"(f1) : : "memory");
    *(volatile float*)((uintptr_t)a0 + 0x3BCu) = f1;
    float f2 = *(const volatile float*)&a2;
    __asm__ volatile("" : "+x"(f2) : : "memory");
    *(volatile float*)((uintptr_t)a0 + 0x3C0u) = f2;
    float f3 = *(const volatile float*)&a3;
    __asm__ volatile("" : "+x"(f3) : : "memory");
    *(volatile float*)((uintptr_t)a0 + 0x3C4u) = f3;
}
