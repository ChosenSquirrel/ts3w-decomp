#include <stdint.h>
extern "C" __attribute__((target("tune=slm"), no_stack_protector)) unsigned __cdecl sub_00409AD0(volatile unsigned a1, volatile unsigned a2) {
    unsigned x1 = a1;
    unsigned x2 = *(const volatile unsigned*)((uintptr_t)x1);
    unsigned x3 = a2;
    unsigned x4 = *(const volatile unsigned*)((uintptr_t)x2 + 0x90u);
    using F6 = unsigned (__thiscall*)(char*, unsigned);
    unsigned x5 = ((F6)x4)((char*)x1, (unsigned)x3);
    return (unsigned)x5;
}
