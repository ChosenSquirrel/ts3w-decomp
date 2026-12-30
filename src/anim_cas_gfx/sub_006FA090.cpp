#include <stdint.h>
extern "C" __attribute__((minsize, target("sse2"), no_stack_protector)) unsigned char __thiscall sub_006FA090(char* a0, volatile unsigned a1, volatile unsigned a2) {
    unsigned char x1 = *(const volatile unsigned char*)&a1;
    __asm__ volatile("" : "+a"(x1) : : "memory");
    float f2 = *(const volatile float*)&a2;
    __asm__ volatile("" : "+x"(f2) : : "memory");
    *(volatile unsigned char*)((uintptr_t)a0 + 0x2DCu) = (unsigned char)x1;
    *(volatile float*)((uintptr_t)a0 + 0x2D8u) = f2;
    return (unsigned char)x1;
}
