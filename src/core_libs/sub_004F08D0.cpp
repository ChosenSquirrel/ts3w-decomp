#include <stdint.h>
extern "C" unsigned __thiscall sub_004F0500(char*, unsigned);
extern "C" unsigned __thiscall sub_004A4A10(char*, unsigned);
extern "C" void __thiscall sub_004DB9D0(char*);

extern "C" __attribute__((no_stack_protector)) void __thiscall sub_004F08D0(char* a0) {
    char* x1 = a0;
    __asm__ volatile("" : "+S"(x1) : : "memory");
    unsigned x2 = (unsigned)((uintptr_t)x1 + 0x468u);
    __asm__ volatile("" : "+c"(x2) : : "memory");
    *(volatile unsigned*)((uintptr_t)x1) = 0xFB9220u;
    unsigned x3 = *(const volatile unsigned*)((uintptr_t)x2 + 0xCu);
    __asm__ volatile("" : "+a"(x3) : : "memory");
    unsigned x4 = sub_004F0500((char*)x2, (unsigned)x3);
    unsigned x5 = *(const volatile unsigned*)((uintptr_t)x1 + 0x450u);
    __asm__ volatile("" : "+d"(x5) : : "memory");
    unsigned x6 = (unsigned)((uintptr_t)x1 + 0x444u);
    __asm__ volatile("" : "+c"(x6) : : "memory");
    unsigned x7 = sub_004A4A10((char*)x6, (unsigned)x5);
    unsigned x8 = (unsigned)((uintptr_t)x1 + 0x20Cu);
    __asm__ volatile("" : "+c"(x8) : : "memory");
    sub_004DB9D0((char*)x8);
}
