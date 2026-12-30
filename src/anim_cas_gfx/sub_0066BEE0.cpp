#include <stdint.h>
extern "C" unsigned __thiscall sub_00669BE0(char*);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_0066BEE0(char* a0) {
    char* x1 = a0;
    __asm__ volatile("" : "+S"(x1) : : "memory");
    unsigned x2 = sub_00669BE0((char*)a0);
    unsigned x3 = 0;
    __asm__ volatile("" : "+a"(x3) : : "memory");
    *(volatile unsigned char*)((uintptr_t)x1 + 0x34u) = (unsigned char)x3;
    unsigned x4 = (unsigned)((unsigned char)x3);
    __asm__ volatile("" : "+c"(x4) : : "memory");
    *(volatile unsigned*)((uintptr_t)x1 + 0x30u) = 0xF000u;
    unsigned x5 = (unsigned)(x4) | (0x400u);
    __asm__ volatile("" : "+c"(x5) : : "memory");
    *(volatile unsigned*)((uintptr_t)x1 + 0x34u) = (unsigned)x5;
    *(volatile unsigned*)((uintptr_t)x1 + 0x28u) = (unsigned)x3;
    *(volatile unsigned*)((uintptr_t)x1 + 0x24u) = 0x107396Cu;
    *(volatile unsigned*)((uintptr_t)x1) = 0xFEF270u;
    *(volatile unsigned*)((uintptr_t)x1 + 0x24u) = 0xFEF26Cu;
    *(volatile unsigned*)((uintptr_t)x1 + 0x38u) = (unsigned)x3;
    unsigned x6 = (unsigned)x1;
    __asm__ volatile("" : "+a"(x6) : : "memory");
    return (unsigned)x6;
}
