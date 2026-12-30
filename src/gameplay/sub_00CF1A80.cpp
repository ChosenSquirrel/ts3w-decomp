#include <stdint.h>
extern "C" unsigned __thiscall sub_00CF0040(char*, unsigned, unsigned);

extern "C" __attribute__((no_stack_protector)) void __thiscall sub_00CF1A80(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx + 0xC0u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (((unsigned)(r_eax) == (unsigned)(0xFFFFFFFFu))) goto L_18;
    r_edx = (unsigned)((uintptr_t)r_ecx + 0xC8u);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    unsigned p1 = r_edx;
    unsigned p2 = r_eax;
    r_eax = sub_00CF0040((char*)r_ecx, p2, p1);
    L_18:
    return;
}
