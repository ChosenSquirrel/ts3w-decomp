#include <stdint.h>
extern "C" unsigned __thiscall sub_004E5920(char*, unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __stdcall sub_00769360(volatile unsigned a1, volatile unsigned a2) {
    unsigned x1 = a1;
    __asm__ volatile("" : "+a"(x1) : : "memory");
    unsigned x2 = *(const volatile unsigned*)(uintptr_t)0x11D4BC8u;
    __asm__ volatile("" : "+c"(x2) : : "memory");
    unsigned x3 = sub_004E5920((char*)x2, (unsigned)x1);
    return (unsigned)x3;
}
