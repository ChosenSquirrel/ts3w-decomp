#include <stdint.h>
extern "C" unsigned __thiscall sub_004016F0(char*, unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_00401860(char* a0, volatile unsigned a1) {
    char* x1 = a0;
    __asm__ volatile("" : "+S"(x1) : : "memory");
    unsigned x2 = 0;
    __asm__ volatile("" : "+a"(x2) : : "memory");
    *(volatile unsigned*)((uintptr_t)x1) = 0xF97F88u;
    *(volatile unsigned*)((uintptr_t)x1 + 4u) = (unsigned)x2;
    *(volatile unsigned*)((uintptr_t)x1 + 8u) = (unsigned)x2;
    *(volatile unsigned*)((uintptr_t)x1 + 0xCu) = (unsigned)x2;
    unsigned x3 = a1;
    __asm__ volatile("" : "+a"(x3) : : "memory");
    unsigned x4 = sub_004016F0((char*)a0, (unsigned)x3);
    unsigned x5 = (unsigned)x1;
    __asm__ volatile("" : "+a"(x5) : : "memory");
    return (unsigned)x5;
}
