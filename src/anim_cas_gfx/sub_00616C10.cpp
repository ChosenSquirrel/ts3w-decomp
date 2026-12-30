#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_00616C10(char* a0) {
    unsigned x1 = *(const volatile unsigned*)((uintptr_t)a0 + 0x14u);
    __asm__ volatile("" : "+a"(x1) : : "memory");
    unsigned x2 = *(const volatile unsigned*)((uintptr_t)x1);
    __asm__ volatile("" : "+c"(x2) : : "memory");
    unsigned x3 = *(const volatile unsigned*)((uintptr_t)x2 + 0x30u);
    __asm__ volatile("" : "+d"(x3) : : "memory");
    using F5 = unsigned (__thiscall*)(char*, unsigned);
    unsigned x4 = ((F5)x3)((char*)x2, (unsigned)x1);
    return (unsigned)x4;
}
