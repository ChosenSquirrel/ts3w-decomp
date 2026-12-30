#include <stdint.h>
extern "C" unsigned __thiscall sub_0060E860(char*, unsigned, unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_0060F7C0(char* a0, volatile unsigned a1) {
    unsigned x1 = a1;
    __asm__ volatile("" : "+a"(x1) : : "memory");
    unsigned x2 = *(const volatile unsigned*)(((uintptr_t)x1 * 4u) + 0xFE797Cu);
    __asm__ volatile("" : "+d"(x2) : : "memory");
    unsigned x3 = sub_0060E860((char*)a0, 0x17u, (unsigned)x2);
    return (unsigned)x3;
}
