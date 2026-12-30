#include <stdint.h>
extern "C" void __thiscall sub_00C8A290(char*);

extern "C" __attribute__((target("sse2"), no_stack_protector)) void __thiscall sub_00C8A3B0(char* a0) {
    float f1 = 0.0f;
    __asm__ volatile("" : "+x"(f1) : : "memory");
    unsigned x2 = 0;
    __asm__ volatile("" : "+a"(x2) : : "memory");
    *(volatile unsigned*)((uintptr_t)a0 + 0x2Cu) &= 0xFFFFCF7Fu;
    *(volatile unsigned*)((uintptr_t)a0 + 8u) = (unsigned)x2;
    *(volatile unsigned*)((uintptr_t)a0 + 0xCu) = (unsigned)x2;
    *(volatile float*)((uintptr_t)a0 + 0x10u) = f1;
    *(volatile float*)((uintptr_t)a0 + 0x14u) = f1;
    *(volatile float*)((uintptr_t)a0 + 0x24u) = f1;
    *(volatile unsigned*)((uintptr_t)a0 + 0x18u) = 0x7FFFFFFFu;
    *(volatile unsigned*)((uintptr_t)a0 + 0x20u) = 0xFFFFFFFFu;
    sub_00C8A290((char*)a0);
}
