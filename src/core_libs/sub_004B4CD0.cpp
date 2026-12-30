#include <stdint.h>
extern "C" unsigned __thiscall sub_004B4290(char*);
extern "C" unsigned __thiscall sub_004B4880(char*);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_004B4CD0(char* a0) {
    char* x1 = a0;
    __asm__ volatile("" : "+S"(x1) : : "memory");
    unsigned x2 = sub_004B4290((char*)a0);
    unsigned x3 = (unsigned)(x1) + (0x38u);
    __asm__ volatile("" : "+S"(x3) : : "memory");
    unsigned x4 = (unsigned)x3;
    __asm__ volatile("" : "+c"(x4) : : "memory");
    unsigned x5 = sub_004B4880((char*)x4);
    *(volatile unsigned*)((uintptr_t)x3) = (unsigned)x3;
    *(volatile unsigned*)((uintptr_t)x3 + 4u) = (unsigned)x3;
    return (unsigned)x5;
}
