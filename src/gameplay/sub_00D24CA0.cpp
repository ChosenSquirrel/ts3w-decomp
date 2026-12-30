#include <stdint.h>
extern "C" unsigned __thiscall sub_00D24960(char*);
extern "C" unsigned __thiscall sub_00D24A20(char*);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_00D24CA0(char* a0) {
    char* x1 = a0;
    __asm__ volatile("" : "+S"(x1) : : "memory");
    unsigned x2 = sub_00D24960((char*)a0);
    unsigned x3 = *(const volatile unsigned*)((uintptr_t)x1 + 0x58u);
    __asm__ volatile("" : "+a"(x3) : : "memory");
    unsigned x4 = (unsigned)x1;
    __asm__ volatile("" : "+c"(x4) : : "memory");
    *(volatile unsigned*)((uintptr_t)x1 + 0x5Cu) = (unsigned)x3;
    unsigned x5 = sub_00D24A20((char*)x4);
    unsigned x6 = *(const volatile unsigned*)((uintptr_t)x1 + 0x68u);
    __asm__ volatile("" : "+c"(x6) : : "memory");
    *(volatile unsigned*)((uintptr_t)x1 + 0x6Cu) = (unsigned)x6;
    unsigned x7 = 0;
    __asm__ volatile("" : "+a"(x7) : : "memory");
    *(volatile unsigned*)((uintptr_t)x1 + 0x50u) = (unsigned)x7;
    *(volatile unsigned*)((uintptr_t)x1 + 0x54u) = (unsigned)x7;
    return (unsigned)x7;
}
