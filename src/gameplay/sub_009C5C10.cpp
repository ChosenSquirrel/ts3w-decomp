#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_009C5C10(char* a0) {
    *(volatile unsigned*)((uintptr_t)a0 + 4u) += -2152;
    unsigned x1 = *(const volatile unsigned*)((uintptr_t)a0 + 4u);
    __asm__ volatile("" : "+c"(x1) : : "memory");
    unsigned x2 = *(const volatile unsigned*)((uintptr_t)x1);
    __asm__ volatile("" : "+a"(x2) : : "memory");
    unsigned x3 = *(const volatile unsigned*)((uintptr_t)x2);
    __asm__ volatile("" : "+d"(x3) : : "memory");
    using F5 = unsigned (__thiscall*)(char*, unsigned);
    unsigned x4 = ((F5)x3)((char*)x1, 0u);
    return (unsigned)x4;
}
