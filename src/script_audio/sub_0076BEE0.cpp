#include <stdint.h>
extern "C" __attribute__((target("sse2"), no_stack_protector)) void __thiscall sub_0076BEE0(char* a0, volatile unsigned a1, volatile unsigned a2, volatile unsigned a3, volatile unsigned a4) {
    float f1 = *(const volatile float*)&a1;
    __asm__ volatile("" : "+x"(f1) : : "memory");
    *(volatile float*)((uintptr_t)a0) = f1;
    float f2 = *(const volatile float*)&a2;
    __asm__ volatile("" : "+x"(f2) : : "memory");
    *(volatile float*)((uintptr_t)a0 + 4u) = f2;
    float f3 = *(const volatile float*)&a3;
    __asm__ volatile("" : "+x"(f3) : : "memory");
    *(volatile float*)((uintptr_t)a0 + 8u) = f3;
    float f4 = *(const volatile float*)&a4;
    __asm__ volatile("" : "+x"(f4) : : "memory");
    *(volatile float*)((uintptr_t)a0 + 0xCu) = f4;
}
