#include <stdint.h>
extern "C" __attribute__((minsize, no_stack_protector)) unsigned char __thiscall sub_00A5F7C0(char* a0, volatile unsigned a1) {
    unsigned char x1 = *(const volatile unsigned char*)&a1;
    __asm__ volatile("" : "+a"(x1) : : "memory");
    *(volatile unsigned char*)((uintptr_t)a0 + 0x50u) = (unsigned char)x1;
    unsigned char x2 = 1u;
    __asm__ volatile("" : "+a"(x2) : : "memory");
    return (unsigned char)x2;
}
