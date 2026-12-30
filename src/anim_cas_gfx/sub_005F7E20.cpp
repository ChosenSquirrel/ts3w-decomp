#include <stdint.h>
extern "C" __attribute__((minsize, no_stack_protector)) unsigned __thiscall sub_005F7E20(char* a0) {
    unsigned x1 = (unsigned)a0;
    __asm__ volatile("" : "+a"(x1) : : "memory");
    unsigned x2 = 0;
    __asm__ volatile("" : "+c"(x2) : : "memory");
    *(volatile unsigned*)((uintptr_t)x1 + 4u) = (unsigned)x2;
    *(volatile unsigned short*)((uintptr_t)x1 + 8u) = (unsigned short)x2;
    *(volatile unsigned char*)((uintptr_t)x1 + 0xAu) = (unsigned char)x2;
    unsigned char x3 = *(const volatile unsigned char*)((uintptr_t)x1 + 0xBu);
    __asm__ volatile("" : "+c"(x3) : : "memory");
    unsigned char x4 = (unsigned char)(x3) & (0xFAu);
    __asm__ volatile("" : "+c"(x4) : : "memory");
    unsigned char x5 = (unsigned char)(x4) | (2u);
    __asm__ volatile("" : "+c"(x5) : : "memory");
    *(volatile unsigned*)((uintptr_t)x1) = 0xFE6058u;
    *(volatile unsigned char*)((uintptr_t)x1 + 0xBu) = (unsigned char)x5;
    return (unsigned)x1;
}
