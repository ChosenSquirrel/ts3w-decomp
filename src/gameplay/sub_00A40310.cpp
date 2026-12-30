#include <stdint.h>
extern "C" unsigned __thiscall sub_00A400E0(char*, unsigned, unsigned);

extern "C" __attribute__((no_stack_protector)) void __thiscall sub_00A40310(char* a0, volatile unsigned a1, volatile unsigned a2) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    unsigned r_edx;
    r_eax = a2;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_edx = a1;
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    unsigned p1 = r_eax;
    unsigned p2 = r_edx;
    r_eax = sub_00A400E0((char*)r_ecx, p2, p1);
    if (__builtin_expect(((r_eax) != 0), 0)) goto L_18;
    r_edx = 0;
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    return;
    L_18:
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_eax + 0x40u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx + 0xA0u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_edx = *(const volatile unsigned*)((uintptr_t)r_ecx + 0xA4u);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    return;
}
