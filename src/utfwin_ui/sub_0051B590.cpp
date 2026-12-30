#include <stdint.h>
extern "C" void __thiscall sub_00514950(char*);

extern "C" __attribute__((no_stack_protector)) void __thiscall sub_0051B590(char* a0) {
    char* x1 = a0;
    __asm__ volatile("" : "+S"(x1) : : "memory");
    unsigned x2 = *(const volatile unsigned*)((uintptr_t)x1 - 4u);
    __asm__ volatile("" : "+a"(x2) : : "memory");
    unsigned x3 = *(const volatile unsigned*)((uintptr_t)x2 + 0xA0u);
    __asm__ volatile("" : "+d"(x3) : : "memory");
    unsigned x4 = (unsigned)((uintptr_t)x1 - 4u);
    __asm__ volatile("" : "+c"(x4) : : "memory");
    using F6 = unsigned (__thiscall*)(char*);
    unsigned x5 = ((F6)x3)((char*)x4);
    unsigned x7 = (unsigned)x1;
    __asm__ volatile("" : "+c"(x7) : : "memory");
    sub_00514950((char*)x7);
}
