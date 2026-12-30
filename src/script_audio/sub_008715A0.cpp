#include <stdint.h>
extern "C" unsigned __thiscall sub_008715D0(char*, unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_008715A0(char* a0) {
    char* x1 = a0;
    __asm__ volatile("" : "+S"(x1) : : "memory");
    unsigned x2 = *(const volatile unsigned*)((uintptr_t)x1 + 0xCu);
    __asm__ volatile("" : "+a"(x2) : : "memory");
    unsigned x3 = sub_008715D0((char*)a0, (unsigned)x2);
    unsigned x4 = (unsigned)((uintptr_t)x1 + 4u);
    __asm__ volatile("" : "+a"(x4) : : "memory");
    *(volatile unsigned*)((uintptr_t)x1 + 8u) = (unsigned)x4;
    *(volatile unsigned*)((uintptr_t)x4) = (unsigned)x4;
    unsigned x5 = 0;
    __asm__ volatile("" : "+a"(x5) : : "memory");
    *(volatile unsigned*)((uintptr_t)x1 + 0xCu) = (unsigned)x5;
    *(volatile unsigned char*)((uintptr_t)x1 + 0x10u) = (unsigned char)x5;
    *(volatile unsigned*)((uintptr_t)x1 + 0x14u) = (unsigned)x5;
    return (unsigned)x5;
}
