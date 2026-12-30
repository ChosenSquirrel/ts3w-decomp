#include <stdint.h>
extern "C" unsigned __thiscall sub_004053D0(char*, unsigned);

extern "C" __attribute__((target("tune=slm"), no_stack_protector)) unsigned __thiscall sub_009015A0(char* a0, volatile unsigned a1) {
    char* x1 = a0;
    unsigned x2 = a1;
    unsigned x3 = sub_004053D0((char*)x2, 1u);
    unsigned x4 = *(const volatile unsigned*)((uintptr_t)x1 + 4u);
    unsigned x5 = *(const volatile unsigned*)((uintptr_t)x4);
    unsigned x6 = *(const volatile unsigned*)((uintptr_t)x3);
    unsigned x7 = *(const volatile unsigned*)((uintptr_t)x5 + 0x94u);
    using F9 = unsigned (__thiscall*)(char*, unsigned);
    unsigned x8 = ((F9)x7)((char*)x4, (unsigned)x6);
    unsigned x10 = *(const volatile unsigned*)((uintptr_t)x1 + 0xCu);
    *(volatile unsigned*)((uintptr_t)x10 + 0xA8u) = (unsigned)x8;
    return (unsigned)x8;
}
