#include <stdint.h>
extern "C" unsigned __thiscall sub_0053D360(char*);

extern "C" __attribute__((target("sse2"), no_stack_protector)) unsigned __thiscall sub_0053D490(char* a0, volatile unsigned a1) {
    char* x1 = a0;
    __asm__ volatile("" : "+S"(x1) : : "memory");
    unsigned x2 = sub_0053D360((char*)a0);
    float f3 = *(const volatile float*)&a1;
    __asm__ volatile("" : "+x"(f3) : : "memory");
    *(volatile float*)((uintptr_t)x1 + 0x20u) = f3;
    return (unsigned)x2;
}
