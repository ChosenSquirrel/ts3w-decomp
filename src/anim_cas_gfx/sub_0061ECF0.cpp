#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_0061ECF0(char* a0) {
    unsigned x1 = (unsigned)a0;
    __asm__ volatile("" : "+a"(x1) : : "memory");
    unsigned x2 = 0;
    __asm__ volatile("" : "+c"(x2) : : "memory");
    *(volatile unsigned*)((uintptr_t)x1 + 4u) = (unsigned)x2;
    *(volatile unsigned*)((uintptr_t)x1) = 0xFEAC7Cu;
    *(volatile unsigned*)((uintptr_t)x1 + 8u) = (unsigned)x2;
    *(volatile unsigned*)((uintptr_t)x1 + 0xCu) = (unsigned)x2;
    *(volatile unsigned char*)((uintptr_t)x1 + 0x10u) = (unsigned char)x2;
    *(volatile unsigned*)((uintptr_t)x1 + 0x10u) &= 0xFFu;
    return (unsigned)x1;
}
