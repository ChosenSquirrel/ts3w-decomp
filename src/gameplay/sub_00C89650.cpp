#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_00C89650(char* a0, volatile unsigned a1) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    unsigned r_edx;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x2Cu);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_edx = r_eax;
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    r_edx = r_edx >> (6u);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    r_edx = r_edx & (1u);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    if (((unsigned char)(*(const unsigned char*)&a1) == (unsigned char)((unsigned char)r_edx))) goto L_17;
    r_eax = r_eax ^ (0x40u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_ecx + 0x2Cu) = r_eax;
    L_17:
    return r_eax;
}
