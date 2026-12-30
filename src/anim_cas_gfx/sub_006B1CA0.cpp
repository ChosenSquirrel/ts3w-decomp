#include <stdint.h>
extern "C" __attribute__((target("sse2"), no_stack_protector)) void __thiscall sub_006B1CA0(char* a0, volatile unsigned a1) {
    float f1 = *(const volatile float*)((uintptr_t)a0 + 0x2B44u);
    __asm__ volatile("" : "+x"(f1) : : "memory");
    float f2 = f1 - (*(const volatile float*)((uintptr_t)a0 + 0x2C70u));
    __asm__ volatile("" : "+x"(f2) : : "memory");
    float f3 = f2 + (*(const volatile float*)&a1);
    __asm__ volatile("" : "+x"(f3) : : "memory");
    *(volatile float*)((uintptr_t)a0 + 0x2C6Cu) = f3;
}
