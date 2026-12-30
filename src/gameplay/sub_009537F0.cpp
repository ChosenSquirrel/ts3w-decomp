#include <stdint.h>
extern "C" __attribute__((target("sse2"), no_stack_protector)) void __thiscall sub_009537F0(char* a0, volatile unsigned a1) {
    float f1 = *(const volatile float*)&a1;
    __asm__ volatile("" : "+x"(f1) : : "memory");
    *(volatile float*)((uintptr_t)a0 + 0xE0u) = f1;
    float f2 = 0.0f;
    __asm__ volatile("" : "+x"(f2) : : "memory");
    *(volatile float*)((uintptr_t)a0 + 0xE4u) = f2;
}
