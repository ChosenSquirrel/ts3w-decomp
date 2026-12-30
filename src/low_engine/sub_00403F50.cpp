#include <stdint.h>
extern "C" unsigned __cdecl sub_00401F10(unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_00403F50(char* a0, volatile unsigned a1) {
    unsigned x1 = a1;
    __asm__ volatile("" : "+S"(x1) : : "memory");
    unsigned x2 = *(const volatile unsigned*)((uintptr_t)x1);
    __asm__ volatile("" : "+a"(x2) : : "memory");
    using F4 = unsigned (__stdcall*)(unsigned);
    unsigned x3 = (*(F4*)(uintptr_t)0xF95398u)((unsigned)x2);
    unsigned x5 = sub_00401F10((unsigned)x1);
    return (unsigned)x5;
}
