#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) void __thiscall sub_006A4610(char* a0) {
    char* x1 = a0;
    __asm__ volatile("" : "+S"(x1) : : "memory");
    unsigned x2 = *(const volatile unsigned*)((uintptr_t)x1 + 0x290u);
    __asm__ volatile("" : "+a"(x2) : : "memory");
    unsigned x3 = *(const volatile unsigned*)((uintptr_t)x2 + 0x14u);
    __asm__ volatile("" : "+d"(x3) : : "memory");
    unsigned x4 = (unsigned)((uintptr_t)x1 + 0x290u);
    __asm__ volatile("" : "+c"(x4) : : "memory");
    using F6 = unsigned (__thiscall*)(char*);
    unsigned x5 = ((F6)x3)((char*)x4);
    unsigned x7 = *(const volatile unsigned*)((uintptr_t)x1 + 0x2E8u);
    __asm__ volatile("" : "+a"(x7) : : "memory");
    unsigned x8 = *(const volatile unsigned*)((uintptr_t)x7 + 0x14u);
    __asm__ volatile("" : "+d"(x8) : : "memory");
    unsigned x9 = (unsigned)((uintptr_t)x1 + 0x2E8u);
    __asm__ volatile("" : "+c"(x9) : : "memory");
    using F10 = void (__thiscall*)(char*);
    ((F10)x8)((char*)x9);
}
