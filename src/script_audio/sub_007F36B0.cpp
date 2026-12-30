#include <stdint.h>
extern "C" unsigned __thiscall sub_00802050(char*, unsigned, unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_007F36B0(char* a0, unsigned a1) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    r_eax = a1;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (((r_eax) == 0)) goto L_18;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_eax + 0x2Cu);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_ecx);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = sub_00802050((char*)r_ecx, r_eax, 0u);
    return r_eax;
    L_18:
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_ecx);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = 0;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_eax = sub_00802050((char*)r_ecx, r_eax, r_eax);
    return r_eax;
}
