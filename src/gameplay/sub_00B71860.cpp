#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) void __thiscall sub_00B71860(char* a0) {
    char* x1 = a0;
    __asm__ volatile("" : "+S"(x1) : : "memory");
    unsigned x2 = *(const volatile unsigned*)((uintptr_t)x1);
    __asm__ volatile("" : "+a"(x2) : : "memory");
    unsigned x3 = *(const volatile unsigned*)((uintptr_t)x2 + 0x4Cu);
    __asm__ volatile("" : "+d"(x3) : : "memory");
    using F5 = unsigned (__thiscall*)(char*);
    unsigned x4 = ((F5)x3)((char*)a0);
    unsigned x6 = *(const volatile unsigned*)((uintptr_t)x1);
    __asm__ volatile("" : "+a"(x6) : : "memory");
    unsigned x7 = *(const volatile unsigned*)((uintptr_t)x6 + 0x50u);
    __asm__ volatile("" : "+d"(x7) : : "memory");
    unsigned x8 = (unsigned)x1;
    __asm__ volatile("" : "+c"(x8) : : "memory");
    using F9 = void (__thiscall*)(char*);
    ((F9)x7)((char*)x8);
}
