#include <stdint.h>
extern "C" unsigned __thiscall sub_005839E0(char*, unsigned);
extern "C" unsigned __thiscall sub_00565F70(char*);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_00583BF0(char* a0, unsigned a1) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    r_eax = a1;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_eax = sub_005839E0((char*)r_ecx, r_eax);
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_eax);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (((r_ecx) == 0)) goto L_18;
    r_eax = sub_00565F70((char*)r_ecx);
    return r_eax;
    L_18:
    r_eax = 0;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
