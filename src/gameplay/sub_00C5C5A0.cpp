#include <stdint.h>
extern "C" unsigned __thiscall sub_00B52CC0(char*, unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __cdecl sub_00C5C5A0(unsigned a1, unsigned a2) {
    unsigned r_ecx = 0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    r_eax = a1;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_eax + 0x298u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (((r_ecx) == 0)) goto L_18;
    r_edx = a2;
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    r_eax = sub_00B52CC0((char*)r_ecx, r_edx);
    L_18:
    return r_eax;
}
