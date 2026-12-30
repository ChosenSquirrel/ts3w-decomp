#include <stdint.h>
extern "C" unsigned __thiscall sub_00C42BD0(char*, unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_00B49610(char* a0, unsigned a1, unsigned a2) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    r_eax = a2;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_ecx + ((uintptr_t)r_eax * 4u) + 0x54u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (((r_ecx) == 0)) goto L_20;
    r_edx = a1;
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    r_eax = sub_00C42BD0((char*)r_ecx, r_edx);
    if (((r_eax) == 0)) goto L_20;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_eax + 0xCu);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
    L_20:
    r_eax = 0;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
