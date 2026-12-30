#include <stdint.h>
extern "C" unsigned __cdecl sub_004FE350(unsigned, unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned char __thiscall sub_00C9B830(char* a0, volatile unsigned a1) {
    unsigned x1 = *(const volatile unsigned*)((uintptr_t)a0 + 0x58u);
    __asm__ volatile("" : "+c"(x1) : : "memory");
    unsigned x2 = a1;
    __asm__ volatile("" : "+a"(x2) : : "memory");
    unsigned x3 = sub_004FE350((unsigned)x2, (unsigned)x1);
    unsigned char x4 = (unsigned char)(((unsigned)x3) != (0u));
    __asm__ volatile("" : "+a"(x4) : : "memory");
    return (unsigned char)x4;
}
