#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_00AE05D0(char* a0, unsigned a1) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx + 8u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_edx = a1;
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    r_eax = *(const volatile unsigned*)((uintptr_t)r_eax);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_ecx = r_ecx + (8u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    using F1 = unsigned (__thiscall*)(char*, unsigned);
    r_eax = ((F1)r_eax)((char*)r_ecx, r_edx);
    r_ecx = r_eax;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (((r_ecx) == 0)) goto L_1E;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x40u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_edx = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x44u);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    return r_eax;
    L_1E:
    r_eax = 0;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_edx = 0;
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    return r_eax;
}
