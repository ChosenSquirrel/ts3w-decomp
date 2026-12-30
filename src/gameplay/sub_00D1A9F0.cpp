#include <stdint.h>
extern "C" unsigned __thiscall sub_00791110(char*);

extern "C" __attribute__((minsize, no_stack_protector)) unsigned char __thiscall sub_00D1A9F0(char* a0) {
    char* x1 = a0;
    __asm__ volatile("" : "+S"(x1) : : "memory");
    *(volatile unsigned*)((uintptr_t)x1 + 0x10u) = 1u;
    unsigned x2 = sub_00791110((char*)a0);
    unsigned char x3 = (unsigned char)(((unsigned char)x2) == (0u));
    __asm__ volatile("" : "+a"(x3) : : "memory");
    *(volatile unsigned char*)((uintptr_t)x1 + 0x14u) = (unsigned char)x3;
    unsigned char x4 = 1u;
    __asm__ volatile("" : "+a"(x4) : : "memory");
    return (unsigned char)x4;
}
