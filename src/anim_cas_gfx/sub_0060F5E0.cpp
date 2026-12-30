#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_0060F5E0(char* a0) {
    unsigned x1 = *(const volatile unsigned*)((uintptr_t)a0 + 8u);
    unsigned x2 = *(const volatile unsigned*)((uintptr_t)a0 + 0x40u);
    unsigned x3 = *(const volatile unsigned*)((uintptr_t)x1);
    unsigned x4 = *(const volatile unsigned*)((uintptr_t)x3 + 0x3Cu);
    using F6 = unsigned (__thiscall*)(char*, unsigned, unsigned);
    unsigned x5 = ((F6)x4)((char*)x2, (unsigned)x1, (unsigned)x2);
    return (unsigned)x5;
}
