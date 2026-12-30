#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_009637E0(char* a0, volatile unsigned a1) {
    unsigned x1 = a1;
    __asm__ volatile("" : "+a"(x1) : : "memory");
    unsigned x2 = *(const volatile unsigned*)((uintptr_t)a0);
    __asm__ volatile("" : "+d"(x2) : : "memory");
    *(volatile unsigned*)((uintptr_t)a0 + 0xCu) = (unsigned)x1;
    unsigned x3 = *(const volatile unsigned*)((uintptr_t)x2 + 0x58u);
    __asm__ volatile("" : "+a"(x3) : : "memory");
    using F5 = unsigned (__thiscall*)(char*);
    unsigned x4 = ((F5)x3)((char*)a0);
    return (unsigned)x4;
}
