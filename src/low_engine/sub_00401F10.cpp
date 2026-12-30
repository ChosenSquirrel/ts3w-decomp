#include <stdint.h>
extern "C" __attribute__((target("tune=slm"), no_stack_protector)) unsigned __cdecl sub_00401F10(volatile unsigned a1) {
    unsigned x1 = *(const volatile unsigned*)(uintptr_t)0x11AF58Cu;
    unsigned x2 = *(const volatile unsigned*)((uintptr_t)x1);
    unsigned x3 = a1;
    unsigned x4 = *(const volatile unsigned*)((uintptr_t)x2 + 0xCu);
    using F6 = unsigned (__thiscall*)(char*, unsigned, unsigned);
    unsigned x5 = ((F6)x4)((char*)x1, (unsigned)x3, 0u);
    return (unsigned)x5;
}
