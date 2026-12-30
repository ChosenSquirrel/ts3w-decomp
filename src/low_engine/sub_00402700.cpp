#include <stdint.h>
extern "C" __attribute__((target("tune=slm"), no_stack_protector)) unsigned __cdecl sub_00402700(volatile unsigned a1) {
    unsigned x1 = a1;
    unsigned x2 = *(const volatile unsigned*)((uintptr_t)x1 + 0x10u);
    unsigned x3 = *(const volatile unsigned*)((uintptr_t)x2);
    unsigned x4 = *(const volatile unsigned*)((uintptr_t)x1 + 8u);
    unsigned x5 = *(const volatile unsigned*)((uintptr_t)x3 + 0x28u);
    using F7 = unsigned (__thiscall*)(char*, unsigned);
    unsigned x6 = ((F7)x5)((char*)x2, (unsigned)x4);
    return (unsigned)x6;
}
