#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) void __thiscall sub_004E26E0(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (((r_eax) == 0)) goto L_D;
    unsigned p1 = r_eax;
    using F2 = unsigned (__stdcall*)(unsigned);
    r_eax = (*(F2*)(uintptr_t)0xF95398u)(p1);
    L_D:
    return;
}
