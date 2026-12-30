#include <stdint.h>
extern "C" __attribute__((target("sse2"), no_stack_protector)) void __thiscall sub_008591A0(char* a0) {
    float f1 = *(const volatile float*)(uintptr_t)0xFB2F6Cu;
    __asm__ volatile("" : "+x"(f1) : : "memory");
    *(volatile float*)((uintptr_t)a0 + 0xB4u) = f1;
    float f2 = *(const volatile float*)(uintptr_t)0xF98A58u;
    __asm__ volatile("" : "+x"(f2) : : "memory");
    *(volatile float*)((uintptr_t)a0 + 0xB8u) = f2;
    *(volatile float*)((uintptr_t)a0 + 0xBCu) = f2;
    float f3 = *(const volatile float*)(uintptr_t)0x107A538u;
    __asm__ volatile("" : "+x"(f3) : : "memory");
    *(volatile float*)((uintptr_t)a0 + 0xC0u) = f3;
    *(volatile unsigned*)((uintptr_t)a0 + 0xC4u) = 2u;
}
