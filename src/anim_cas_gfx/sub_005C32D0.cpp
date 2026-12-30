#include <stdint.h>
extern "C" unsigned __thiscall sub_004E69D0(char*, unsigned, unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __cdecl sub_005C32D0(volatile unsigned a1) {
    unsigned x1 = a1;
    __asm__ volatile("" : "+a"(x1) : : "memory");
    unsigned x2 = *(const volatile unsigned*)(uintptr_t)0x11CB864u;
    __asm__ volatile("" : "+c"(x2) : : "memory");
    unsigned x3 = sub_004E69D0((char*)x2, (unsigned)x1, 0u);
    return (unsigned)x3;
}
