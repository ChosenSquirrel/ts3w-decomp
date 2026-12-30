#include <stdint.h>
extern "C" __attribute__((minsize, no_stack_protector)) unsigned char __thiscall sub_004DE890(char* a0, volatile unsigned a1, volatile unsigned a2) {
    unsigned x1 = a1;
    __asm__ volatile("" : "+a"(x1) : : "memory");
    *(volatile unsigned*)((uintptr_t)a0 + 4u) = (unsigned)x1;
    unsigned x2 = a2;
    __asm__ volatile("" : "+a"(x2) : : "memory");
    *(volatile unsigned*)((uintptr_t)a0 + 0x10u) = (unsigned)x2;
    *(volatile unsigned*)((uintptr_t)a0 + 0xCu) = (unsigned)x2;
    *(volatile unsigned*)((uintptr_t)a0 + 0x14u) = 0u;
    unsigned char x3 = 1u;
    __asm__ volatile("" : "+a"(x3) : : "memory");
    return (unsigned char)x3;
}
