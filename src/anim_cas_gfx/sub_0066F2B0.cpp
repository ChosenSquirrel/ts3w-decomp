#include <stdint.h>
extern "C" __attribute__((minsize, no_stack_protector)) unsigned __thiscall sub_0066F2B0(char* a0, volatile unsigned a1, volatile unsigned a2) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx + 0xCu);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_ecx = r_ecx + (4u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (((r_eax) == 0)) goto L_22;
    r_edx = a2;
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    r_edx = *(const volatile unsigned*)((uintptr_t)r_edx);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    L_10:
    if (((unsigned)(r_edx) >= (unsigned)(*(const unsigned*)((uintptr_t)r_eax + 0x10u)))) goto L_1C;
    r_ecx = r_eax;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = *(const volatile unsigned*)((uintptr_t)r_eax + 4u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    goto L_1E;
    L_1C:
    r_eax = *(const volatile unsigned*)((uintptr_t)r_eax);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    L_1E:
    if (((r_eax) != 0)) goto L_10;
    L_22:
    r_eax = a1;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_eax) = r_ecx;
    return r_eax;
}
