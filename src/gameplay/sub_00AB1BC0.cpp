#include <stdint.h>
extern "C" unsigned __thiscall sub_00B6F930(char*, unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_00AB1BC0(char* a0, unsigned a1) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x2E0u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (((r_ecx) == 0)) goto L_20;
    r_eax = a1;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_eax = sub_00B6F930((char*)r_ecx, r_eax);
    if ((((unsigned char)r_eax) == 0)) goto L_20;
    r_eax = 1u;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
    L_20:
    r_eax = 0;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
