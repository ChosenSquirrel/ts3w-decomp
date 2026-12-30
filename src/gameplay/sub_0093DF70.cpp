#include <stdint.h>
extern "C" unsigned __thiscall sub_005828B0(char*, unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_0093DF70(char* a0, unsigned a1) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x24u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (((r_eax) == 0)) goto L_18;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_eax + 0xB0u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (((r_eax) == 0)) goto L_18;
    r_ecx = r_eax;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    return sub_005828B0((char*)r_ecx, a1);
    L_18:
    r_eax = 0;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
