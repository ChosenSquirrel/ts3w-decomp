#include <stdint.h>
extern "C" __attribute__((target("sse2"), no_stack_protector)) unsigned __thiscall sub_00D255B0(char* a0, volatile unsigned a1, volatile unsigned a2) {
    unsigned x1 = a1;
    __asm__ volatile("" : "+a"(x1) : : "memory");
    float f2 = *(const volatile float*)&a2;
    __asm__ volatile("" : "+x"(f2) : : "memory");
    *(volatile unsigned*)((uintptr_t)a0 + 0xE0u) = (unsigned)x1;
    *(volatile float*)((uintptr_t)a0 + 0xE4u) = f2;
    return (unsigned)x1;
}
