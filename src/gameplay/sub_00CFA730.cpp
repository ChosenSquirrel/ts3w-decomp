#include <stdint.h>
extern "C" unsigned __cdecl sub_00AFDA50(unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_00CFA730(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x1B8u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (((r_eax) == 0)) goto L_1D;
    r_eax = sub_00AFDA50(r_eax);
    if ((((unsigned char)r_eax) == 0)) goto L_1D;
    r_eax = 1u;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
    L_1D:
    r_eax = 0;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
