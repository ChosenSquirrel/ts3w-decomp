#include <stdint.h>
extern "C" unsigned __thiscall sub_006CCA90(char*, unsigned);

extern "C" __attribute__((target("tune=slm"), no_stack_protector)) void __thiscall sub_006CCB10(char* a0, unsigned a1) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    r_eax = a1;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_eax = sub_006CCA90((char*)r_ecx, r_eax);
    if (((r_eax) == 0)) goto L_1E;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_eax + 0x20u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_eax + 0x74u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (((r_ecx) == 0)) goto L_1E;
    r_ecx = r_ecx + (-0x1);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_eax + 0x74u) = r_ecx;
    L_1E:
    return;
}
