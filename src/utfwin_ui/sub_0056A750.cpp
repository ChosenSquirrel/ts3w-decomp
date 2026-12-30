#include <stdint.h>
extern "C" unsigned __cdecl sub_004DDBD0(unsigned, unsigned, unsigned);
extern "C" unsigned __thiscall sub_007D77C0(char*, unsigned);

extern "C" __attribute__((minsize, no_stack_protector)) unsigned char __stdcall sub_0056A750(volatile unsigned a1) {
    unsigned x1 = a1;
    __asm__ volatile("" : "+S"(x1) : : "memory");
    unsigned x2 = *(const volatile unsigned*)((uintptr_t)x1 + 0x10u);
    __asm__ volatile("" : "+a"(x2) : : "memory");
    unsigned x3 = *(const volatile unsigned*)((uintptr_t)x1 + 8u);
    __asm__ volatile("" : "+c"(x3) : : "memory");
    unsigned x4 = sub_004DDBD0((unsigned)x3, 1u, (unsigned)x2);
    unsigned x5 = (unsigned)x1;
    __asm__ volatile("" : "+c"(x5) : : "memory");
    unsigned x6 = sub_007D77C0((char*)x5, (unsigned)x4);
    unsigned char x7 = *(const volatile unsigned char*)((uintptr_t)x1 + 0x14u);
    __asm__ volatile("" : "+a"(x7) : : "memory");
    return (unsigned char)x7;
}
