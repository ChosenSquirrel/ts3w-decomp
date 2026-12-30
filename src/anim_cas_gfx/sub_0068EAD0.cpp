#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned long long __thiscall sub_0068EAD0(char* a0, volatile unsigned a1) {
    unsigned x1 = *(const volatile unsigned*)((uintptr_t)a0 + 0x18u);
    __asm__ volatile("" : "+a"(x1) : : "memory");
    unsigned x2 = *(const volatile unsigned*)((uintptr_t)x1 + 0x20u);
    __asm__ volatile("" : "+c"(x2) : : "memory");
    unsigned x3 = a1;
    __asm__ volatile("" : "+d"(x3) : : "memory");
    unsigned x4 = *(const volatile unsigned*)((uintptr_t)x2 + ((uintptr_t)x3 * 4u));
    __asm__ volatile("" : "+a"(x4) : : "memory");
    return ((unsigned long long)(unsigned)x3 << 32) | (unsigned)x4;
}
