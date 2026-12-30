#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_004D60B0(char* a0) {
    char* x1 = a0;
    __asm__ volatile("" : "+S"(x1) : : "memory");
    unsigned x2 = *(const volatile unsigned*)((uintptr_t)x1 + 0x510u);
    __asm__ volatile("" : "+c"(x2) : : "memory");
    unsigned x3 = *(const volatile unsigned*)((uintptr_t)x2);
    __asm__ volatile("" : "+a"(x3) : : "memory");
    unsigned x4 = *(const volatile unsigned*)((uintptr_t)x3 + 0x18u);
    __asm__ volatile("" : "+d"(x4) : : "memory");
    using F6 = unsigned (__thiscall*)(char*, unsigned);
    unsigned x5 = ((F6)x4)((char*)x2, 0xFB79A8u);
    unsigned x7 = *(const volatile unsigned*)((uintptr_t)x1 + 0x510u);
    __asm__ volatile("" : "+c"(x7) : : "memory");
    unsigned x8 = *(const volatile unsigned*)((uintptr_t)x7);
    __asm__ volatile("" : "+a"(x8) : : "memory");
    unsigned x9 = *(const volatile unsigned*)((uintptr_t)x8 + 0x6Cu);
    __asm__ volatile("" : "+d"(x9) : : "memory");
    using F11 = unsigned (__thiscall*)(char*);
    unsigned x10 = ((F11)x9)((char*)x7);
    unsigned x12 = *(const volatile unsigned*)((uintptr_t)x1 + 0x510u);
    __asm__ volatile("" : "+c"(x12) : : "memory");
    unsigned x13 = *(const volatile unsigned*)((uintptr_t)x12);
    __asm__ volatile("" : "+a"(x13) : : "memory");
    unsigned x14 = *(const volatile unsigned*)((uintptr_t)x13 + 0x1Cu);
    __asm__ volatile("" : "+d"(x14) : : "memory");
    using F16 = unsigned (__thiscall*)(char*, unsigned);
    unsigned x15 = ((F16)x14)((char*)x12, 0xFB79A8u);
    return (unsigned)x15;
}
