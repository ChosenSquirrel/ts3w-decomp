#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_00829250(char* a0, volatile unsigned a1, volatile unsigned a2, volatile unsigned a3) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    r_eax = a1;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (((int)(r_eax) <= (int)(*(const unsigned*)((uintptr_t)r_ecx)))) goto L_18;
    r_edx = a3;
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_ecx) = r_eax;
    r_eax = a2;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_ecx + 8u) = r_eax;
    *(volatile unsigned*)((uintptr_t)r_ecx + 0xCu) = r_edx;
    L_18:
    return r_eax;
}
