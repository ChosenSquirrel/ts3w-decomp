#include <stdint.h>
extern "C" __attribute__((minsize, no_stack_protector)) unsigned __thiscall sub_00C10B80(char* a0, volatile unsigned a1) {
    unsigned char x1 = 1u;
    __asm__ volatile("" : "+a"(x1) : : "memory");
    *(volatile unsigned char*)((uintptr_t)a0 + 0x254u) = (unsigned char)x1;
    *(volatile unsigned char*)((uintptr_t)a0 + 0x255u) = (unsigned char)x1;
    unsigned x2 = a1;
    __asm__ volatile("" : "+a"(x2) : : "memory");
    *(volatile unsigned*)((uintptr_t)a0 + 0x258u) = (unsigned)x2;
    return (unsigned)x2;
}
