#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) void __thiscall sub_00549F90(char* a0, volatile unsigned a1) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x14u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (((r_eax) == 0)) goto L_1B;
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x18u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_edx = a1;
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    unsigned p1 = r_ecx;
    unsigned p2 = r_edx;
    using F3 = unsigned (__cdecl*)(unsigned, unsigned, unsigned, unsigned, unsigned);
    r_eax = ((F3)r_eax)(p2, 0u, 0u, 0u, p1);
    L_1B:
    return;
}
