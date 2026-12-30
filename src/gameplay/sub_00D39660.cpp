#include <stdint.h>
extern "C" unsigned __thiscall sub_00D395D0(char*);
extern "C" unsigned __thiscall sub_00D39610(char*);

extern "C" __attribute__((target("sse2"), no_stack_protector)) unsigned __thiscall sub_00D39660(char* a0, volatile unsigned a1) {
    char* x1 = a0;
    __asm__ volatile("" : "+S"(x1) : : "memory");
    unsigned x2 = sub_00D395D0((char*)a0);
    unsigned x3 = (unsigned)x1;
    __asm__ volatile("" : "+c"(x3) : : "memory");
    unsigned x4 = sub_00D39610((char*)x3);
    float f5 = 0.0f;
    __asm__ volatile("" : "+x"(f5) : : "memory");
    *(volatile float*)((uintptr_t)x1 + 0x20u) = f5;
    return (unsigned)x4;
}
