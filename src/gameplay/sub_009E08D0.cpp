#include <stdint.h>
extern "C" __attribute__((target("sse2"), no_stack_protector)) void __thiscall sub_009E08D0(char* a0, volatile unsigned a1) {
    float f1 = *(const volatile float*)&a1;
    __asm__ volatile("" : "+x"(f1) : : "memory");
    float f2 = *(const volatile float*)(uintptr_t)0x107A538u;
    __asm__ volatile("" : "+x"(f2) : : "memory");
    float f3 = f2 / (f1);
    __asm__ volatile("" : "+x"(f3) : : "memory");
    *(volatile float*)((uintptr_t)a0 + 0x20u) = f1;
    *(volatile float*)((uintptr_t)a0 + 0x24u) = f3;
}
