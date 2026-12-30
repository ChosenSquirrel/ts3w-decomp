#include <stdint.h>
extern "C" __attribute__((target("sse2"), no_stack_protector)) unsigned __thiscall sub_00C896E0(char* a0) {
    float f1 = 0.0f;
    __asm__ volatile("" : "+x"(f1) : : "memory");
    *(volatile unsigned*)((uintptr_t)a0 + 0x2Cu) &= 0xFFFFCF7Fu;
    unsigned x2 = 0;
    __asm__ volatile("" : "+a"(x2) : : "memory");
    *(volatile unsigned*)((uintptr_t)a0 + 8u) = (unsigned)x2;
    *(volatile unsigned*)((uintptr_t)a0 + 0xCu) = (unsigned)x2;
    *(volatile float*)((uintptr_t)a0 + 0x10u) = f1;
    *(volatile float*)((uintptr_t)a0 + 0x14u) = f1;
    *(volatile float*)((uintptr_t)a0 + 0x24u) = f1;
    *(volatile unsigned*)((uintptr_t)a0 + 0x18u) = 0x7FFFFFFFu;
    *(volatile unsigned*)((uintptr_t)a0 + 0x20u) = 0xFFFFFFFFu;
    return (unsigned)x2;
}
