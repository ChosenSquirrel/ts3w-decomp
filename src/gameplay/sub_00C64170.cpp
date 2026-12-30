#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_00C64170(char* a0) {
    char* x1 = a0;
    __asm__ volatile("" : "+S"(x1) : : "memory");
    unsigned x2 = *(const volatile unsigned*)((uintptr_t)x1 + 0x14u);
    __asm__ volatile("" : "+d"(x2) : : "memory");
    unsigned x3 = *(const volatile unsigned*)((uintptr_t)x1 + 0xCu);
    __asm__ volatile("" : "+c"(x3) : : "memory");
    unsigned x4 = *(const volatile unsigned*)((uintptr_t)x1 + 0x10u);
    __asm__ volatile("" : "+a"(x4) : : "memory");
    unsigned x5 = (unsigned)(x3) + ((unsigned)x2);
    __asm__ volatile("" : "+c"(x5) : : "memory");
    using F7 = unsigned (__thiscall*)(char*);
    unsigned x6 = ((F7)x4)((char*)x5);
    *(volatile unsigned char*)((uintptr_t)x1 + 8u) = 1u;
    return (unsigned)x6;
}
