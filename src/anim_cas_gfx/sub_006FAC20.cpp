#include <stdint.h>
extern "C" unsigned __thiscall sub_006FA870(char*);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_006FAC20(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x38u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (((r_ecx) == 0)) goto L_16;
    r_eax = sub_006FA870((char*)r_ecx);
    if ((((unsigned char)r_eax) == 0)) goto L_16;
    r_eax = 1u;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
    L_16:
    r_eax = 0;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
