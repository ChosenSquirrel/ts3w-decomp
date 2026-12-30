#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned long long __thiscall sub_00403020(char* a0) {
    unsigned x1 = *(const volatile unsigned*)((uintptr_t)a0 + 4u);
    __asm__ volatile("" : "+c"(x1) : : "memory");
    unsigned x2 = *(const volatile unsigned*)((uintptr_t)x1 + 0x210u);
    __asm__ volatile("" : "+a"(x2) : : "memory");
    unsigned x3 = *(const volatile unsigned*)((uintptr_t)x1 + 0x214u);
    __asm__ volatile("" : "+d"(x3) : : "memory");
    return ((unsigned long long)(unsigned)x3 << 32) | (unsigned)x2;
}
