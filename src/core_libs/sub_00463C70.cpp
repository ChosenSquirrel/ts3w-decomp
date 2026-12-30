#include <stdint.h>
extern "C" unsigned __thiscall sub_004638B0(char*);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_00463C70(char* a0, volatile unsigned a1) {
    unsigned x1 = 0;
    __asm__ volatile("" : "+a"(x1) : : "memory");
    *(volatile unsigned*)((uintptr_t)a0 + 0xC8u) = (unsigned)x1;
    *(volatile unsigned*)((uintptr_t)a0 + 0xC4u) = (unsigned)x1;
    unsigned x2 = sub_004638B0((char*)a0);
    return (unsigned)x2;
}
