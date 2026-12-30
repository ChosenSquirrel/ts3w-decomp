#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned long long __thiscall sub_00403020(char* a0) {
    unsigned x1 = *(const volatile unsigned*)((uintptr_t)a0 + 4u);
    unsigned x2 = *(const volatile unsigned*)((uintptr_t)x1 + 0x210u);
    unsigned x3 = *(const volatile unsigned*)((uintptr_t)x1 + 0x214u);
    return ((unsigned long long)(unsigned)x3 << 32) | (unsigned)x2;
}
