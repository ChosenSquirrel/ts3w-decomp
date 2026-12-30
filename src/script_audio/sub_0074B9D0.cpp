#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_0074B9D0(char* a0, volatile unsigned a1) {
    unsigned x1 = a1;
    __asm__ volatile("" : "+d"(x1) : : "memory");
    unsigned x2 = *(const volatile unsigned*)((uintptr_t)a0);
    __asm__ volatile("" : "+a"(x2) : : "memory");
    unsigned x3 = *(const volatile unsigned*)((uintptr_t)x2 + 0xCu);
    __asm__ volatile("" : "+a"(x3) : : "memory");
    using F5 = unsigned (__thiscall*)(char*, unsigned, unsigned);
    unsigned x4 = ((F5)x3)((char*)a0, 0x535910Du, (unsigned)x1);
    return (unsigned)x4;
}
