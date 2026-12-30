#include <stdint.h>
extern "C" __attribute__((minsize, no_stack_protector)) unsigned char __thiscall sub_007D77C0(char* a0, volatile unsigned a1) {
    unsigned char x1 = *(const volatile unsigned char*)&a1;
    __asm__ volatile("" : "+a"(x1) : : "memory");
    *(volatile unsigned char*)((uintptr_t)a0 + 0x14u) &= (unsigned char)x1;
    return (unsigned char)x1;
}
