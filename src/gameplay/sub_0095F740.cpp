#include <stdint.h>
extern "C" unsigned __cdecl sub_00936C90(unsigned, unsigned, unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_0095F740(char* a0, unsigned a1) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    unsigned r_edx;
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_ecx + 4u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = (unsigned)&a1;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    unsigned p1 = r_eax;
    unsigned p2 = r_ecx;
    r_eax = sub_00936C90(0x29u, p2, p1);
    return r_eax;
}
