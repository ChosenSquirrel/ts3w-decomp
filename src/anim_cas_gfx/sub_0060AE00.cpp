#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __cdecl sub_0060AE00() {
    unsigned r_ecx = 0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    r_eax = *(const volatile unsigned*)(uintptr_t)0x11CEC9Cu;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (((r_eax) == 0)) goto L_D;
    r_eax = r_eax + (-0x8);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
    L_D:
    r_eax = 0;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
