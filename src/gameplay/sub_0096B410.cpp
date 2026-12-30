#include <stdint.h>
extern "C" __attribute__((minsize, no_stack_protector)) unsigned char __thiscall sub_0096B410(char* a0, volatile unsigned a1) {
    unsigned char x1 = *(const volatile unsigned char*)&a1;
    __asm__ volatile("" : "+a"(x1) : : "memory");
    *(volatile unsigned char*)((uintptr_t)a0 + 0x89u) |= 4u;
    *(volatile unsigned char*)((uintptr_t)a0 + 0x88u) = (unsigned char)x1;
    return (unsigned char)x1;
}
