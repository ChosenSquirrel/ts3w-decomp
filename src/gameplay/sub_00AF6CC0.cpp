#include <stdint.h>
extern "C" __attribute__((minsize, no_stack_protector)) unsigned __thiscall sub_00AF6CC0(char* a0) {
    unsigned x1 = (unsigned)a0;
    __asm__ volatile("" : "+a"(x1) : : "memory");
    unsigned x2 = 0;
    __asm__ volatile("" : "+c"(x2) : : "memory");
    *(volatile unsigned*)((uintptr_t)x1 + 8u) = (unsigned)x2;
    *(volatile unsigned*)((uintptr_t)x1 + 0xCu) = (unsigned)x2;
    *(volatile unsigned*)((uintptr_t)x1 + 0x14u) = (unsigned)x2;
    *(volatile unsigned*)((uintptr_t)x1 + 0x1Cu) = (unsigned)x2;
    unsigned char x3 = *(const volatile unsigned char*)((uintptr_t)x1 + 0x20u);
    __asm__ volatile("" : "+c"(x3) : : "memory");
    unsigned char x4 = (unsigned char)(x3) & (0xFDu);
    __asm__ volatile("" : "+c"(x4) : : "memory");
    unsigned char x5 = (unsigned char)(x4) | (0xCu);
    __asm__ volatile("" : "+c"(x5) : : "memory");
    *(volatile unsigned char*)((uintptr_t)x1 + 0x20u) = (unsigned char)x5;
    return (unsigned)x1;
}
