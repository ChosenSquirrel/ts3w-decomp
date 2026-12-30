#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_0060EF00(char* a0) {
    unsigned x1 = *(const volatile unsigned*)((uintptr_t)a0 + 0xCu);
    unsigned x2 = *(const volatile unsigned*)((uintptr_t)a0 + 0xE0u);
    unsigned x3 = *(const volatile unsigned*)((uintptr_t)x1);
    unsigned x4 = *(const volatile unsigned*)((uintptr_t)x3 + 0xC0u);
    unsigned x5 = (unsigned)(x2) + (4u);
    using F7 = unsigned (__thiscall*)(char*, unsigned, unsigned);
    unsigned x6 = ((F7)x4)((char*)x5, (unsigned)x1, (unsigned)x5);
    return (unsigned)x6;
}
