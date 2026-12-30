#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __stdcall sub_008294E0(unsigned a1) {
    unsigned r_ecx = 0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    r_eax = a1;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (((r_eax) == 0)) goto L_E;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_eax + 0x28u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
    L_E:
    r_eax = 0;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
