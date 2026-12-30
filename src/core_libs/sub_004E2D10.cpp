#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) void __thiscall sub_004E2D10(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (((r_eax) == 0)) goto L_1B;
    if (((unsigned)(*(const unsigned*)((uintptr_t)r_eax)) == (unsigned)(0u))) goto L_1B;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_eax);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    unsigned p1 = r_eax;
    using F2 = unsigned (__stdcall*)(unsigned, unsigned, unsigned);
    r_eax = (*(F2*)(uintptr_t)0xF95240u)(0xB9C560u, p1, 0u);
    L_1B:
    return;
}
