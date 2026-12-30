#include <stdint.h>
extern "C" __attribute__((minsize, no_stack_protector)) unsigned char __thiscall sub_00B645E0(char* a0, volatile unsigned a1, volatile unsigned a2, volatile unsigned a3) {
    unsigned char x1 = 1u;
    __asm__ volatile("" : "+a"(x1) : : "memory");
    *(volatile unsigned char*)((uintptr_t)a0 + 9u) = (unsigned char)x1;
    *(volatile unsigned char*)((uintptr_t)a0 + 8u) = (unsigned char)x1;
    unsigned x2 = a1;
    __asm__ volatile("" : "+a"(x2) : : "memory");
    unsigned char x3 = *(const volatile unsigned char*)((uintptr_t)x2 + 0x14u);
    __asm__ volatile("" : "+a"(x3) : : "memory");
    return (unsigned char)x3;
}
