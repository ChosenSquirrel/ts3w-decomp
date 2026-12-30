#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __cdecl sub_00402700(volatile unsigned a1) {
    unsigned x1 = a1;
    __asm__ volatile("" : "+a"(x1) : : "memory");
    unsigned x2 = *(const volatile unsigned*)((uintptr_t)x1 + 0x10u);
    __asm__ volatile("" : "+c"(x2) : : "memory");
    unsigned x3 = *(const volatile unsigned*)((uintptr_t)x2);
    __asm__ volatile("" : "+d"(x3) : : "memory");
    unsigned x4 = *(const volatile unsigned*)((uintptr_t)x1 + 8u);
    __asm__ volatile("" : "+a"(x4) : : "memory");
    unsigned x5 = *(const volatile unsigned*)((uintptr_t)x3 + 0x28u);
    __asm__ volatile("" : "+d"(x5) : : "memory");
    using F7 = unsigned (__thiscall*)(char*, unsigned);
    unsigned x6 = ((F7)x5)((char*)x2, (unsigned)x4);
    return (unsigned)x6;
}
