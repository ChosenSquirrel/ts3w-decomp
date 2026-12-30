#include <stdint.h>
extern "C" __attribute__((minsize, no_stack_protector)) unsigned char __thiscall sub_00848550(char* a0) {
    unsigned char x1 = 1u;
    __asm__ volatile("" : "+a"(x1) : : "memory");
    *(volatile unsigned char*)((uintptr_t)a0 + 0x182u) = (unsigned char)x1;
    *(volatile unsigned char*)((uintptr_t)a0 + 0x183u) = (unsigned char)x1;
    return (unsigned char)x1;
}
