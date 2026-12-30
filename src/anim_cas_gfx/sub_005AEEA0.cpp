#include <stdint.h>
extern "C" unsigned __thiscall sub_005AEDF0(char*);

extern "C" __attribute__((minsize, no_stack_protector)) unsigned char __thiscall sub_005AEEA0(char* a0) {
    char* x1 = a0;
    __asm__ volatile("" : "+S"(x1) : : "memory");
    unsigned x2 = *(const volatile unsigned*)((uintptr_t)x1);
    __asm__ volatile("" : "+a"(x2) : : "memory");
    unsigned x3 = *(const volatile unsigned*)((uintptr_t)x2 + 0x18u);
    __asm__ volatile("" : "+d"(x3) : : "memory");
    using F5 = unsigned (__thiscall*)(char*);
    unsigned x4 = ((F5)x3)((char*)a0);
    unsigned x6 = *(const volatile unsigned*)((uintptr_t)x1);
    __asm__ volatile("" : "+a"(x6) : : "memory");
    unsigned x7 = *(const volatile unsigned*)((uintptr_t)x6 + 0x10u);
    __asm__ volatile("" : "+d"(x7) : : "memory");
    unsigned x8 = (unsigned)x1;
    __asm__ volatile("" : "+c"(x8) : : "memory");
    using F10 = unsigned (__thiscall*)(char*);
    unsigned x9 = ((F10)x7)((char*)x8);
    unsigned x11 = (unsigned)x1;
    __asm__ volatile("" : "+c"(x11) : : "memory");
    unsigned x12 = sub_005AEDF0((char*)x11);
    unsigned char x13 = 1u;
    __asm__ volatile("" : "+a"(x13) : : "memory");
    return (unsigned char)x13;
}
