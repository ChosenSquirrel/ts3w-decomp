#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_008C7EE0(char* a0, volatile unsigned a1, volatile unsigned a2, volatile unsigned a3) {
    char* x1 = a0;
    __asm__ volatile("" : "+S"(x1) : : "memory");
    unsigned x2 = a1;
    __asm__ volatile("" : "+c"(x2) : : "memory");
    unsigned x3 = *(const volatile unsigned*)((uintptr_t)x2);
    __asm__ volatile("" : "+a"(x3) : : "memory");
    unsigned x4 = *(const volatile unsigned*)((uintptr_t)x3 + 0x24u);
    __asm__ volatile("" : "+d"(x4) : : "memory");
    using F6 = unsigned (__thiscall*)(char*);
    unsigned x5 = ((F6)x4)((char*)x2);
    unsigned x7 = *(const volatile unsigned*)((uintptr_t)x5);
    __asm__ volatile("" : "+d"(x7) : : "memory");
    unsigned x8 = (unsigned)x5;
    __asm__ volatile("" : "+c"(x8) : : "memory");
    unsigned x9 = *(const volatile unsigned*)((uintptr_t)x7 + 0x68u);
    __asm__ volatile("" : "+a"(x9) : : "memory");
    using F11 = unsigned (__thiscall*)(char*);
    unsigned x10 = ((F11)x9)((char*)x8);
    *(volatile unsigned*)((uintptr_t)x1 + 0x14u) = (unsigned)x10;
    return (unsigned)x10;
}
