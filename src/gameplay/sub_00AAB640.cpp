#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __cdecl sub_00AAB640() {
    unsigned r_ecx = 0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    r_eax = *(const volatile unsigned*)(uintptr_t)0x11EB490u;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (((r_eax) == 0)) goto L_D;
    r_eax = r_eax + (0x14u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
    L_D:
    r_eax = 0;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
