#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_00971730(char* a0) {
    char* x1 = a0;
    __asm__ volatile("" : "+S"(x1) : : "memory");
    unsigned x2 = *(const volatile unsigned*)((uintptr_t)x1 + 0x570u);
    __asm__ volatile("" : "+a"(x2) : : "memory");
    unsigned x3 = *(const volatile unsigned*)((uintptr_t)x2 + 0x10u);
    __asm__ volatile("" : "+d"(x3) : : "memory");
    unsigned x4 = (unsigned)((uintptr_t)x1 + 0x570u);
    __asm__ volatile("" : "+c"(x4) : : "memory");
    using F6 = unsigned (__thiscall*)(char*);
    unsigned x5 = ((F6)x3)((char*)x4);
    unsigned x7 = *(const volatile unsigned*)((uintptr_t)x1 + 0x5F0u);
    __asm__ volatile("" : "+a"(x7) : : "memory");
    unsigned x8 = *(const volatile unsigned*)((uintptr_t)x7 + 0x10u);
    __asm__ volatile("" : "+d"(x8) : : "memory");
    unsigned x9 = (unsigned)((uintptr_t)x1 + 0x5F0u);
    __asm__ volatile("" : "+c"(x9) : : "memory");
    using F11 = unsigned (__thiscall*)(char*);
    unsigned x10 = ((F11)x8)((char*)x9);
    unsigned x12 = *(const volatile unsigned*)((uintptr_t)x1 + 0x6B0u);
    __asm__ volatile("" : "+a"(x12) : : "memory");
    unsigned x13 = *(const volatile unsigned*)((uintptr_t)x12 + 0x10u);
    __asm__ volatile("" : "+d"(x13) : : "memory");
    unsigned x14 = (unsigned)((uintptr_t)x1 + 0x6B0u);
    __asm__ volatile("" : "+c"(x14) : : "memory");
    using F16 = unsigned (__thiscall*)(char*);
    unsigned x15 = ((F16)x13)((char*)x14);
    *(volatile unsigned char*)((uintptr_t)x1 + 0x8BDu) = 1u;
    return (unsigned)x15;
}
