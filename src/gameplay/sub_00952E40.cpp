#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_00952E40(char* a0, volatile unsigned a1) {
    unsigned x1 = a1;
    __asm__ volatile("" : "+a"(x1) : : "memory");
    *(volatile unsigned*)((uintptr_t)x1) = (unsigned)a0;
    unsigned x2 = 0;
    __asm__ volatile("" : "+c"(x2) : : "memory");
    *(volatile unsigned*)((uintptr_t)x1 + 8u) = (unsigned)x2;
    *(volatile unsigned*)((uintptr_t)x1 + 0xCu) = (unsigned)x2;
    *(volatile unsigned char*)((uintptr_t)x1 + 4u) = (unsigned char)x2;
    unsigned x3 = *(const volatile unsigned*)((uintptr_t)x1);
    __asm__ volatile("" : "+c"(x3) : : "memory");
    unsigned x4 = (unsigned)(x3) + (0x48u);
    __asm__ volatile("" : "+c"(x4) : : "memory");
    *(volatile unsigned*)((uintptr_t)x1 + 8u) = (unsigned)x4;
    return (unsigned)x1;
}
