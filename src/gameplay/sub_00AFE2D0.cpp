#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __cdecl sub_00AFE2D0(unsigned a1) {
    unsigned r_ecx = 0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    r_eax = a1;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (((r_eax) == 0)) goto L_17;
    if ((((*(const unsigned*)((uintptr_t)r_eax + 0x18u)) & (0xC001A00u)) == 0)) goto L_17;
    r_eax = 1u;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
    L_17:
    r_eax = 0;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
