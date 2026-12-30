#include <stdint.h>
extern "C" unsigned __thiscall sub_00935770(char*, unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __cdecl sub_00B02080(volatile unsigned a1) {
    unsigned r_eax;
    unsigned r_ecx;
    unsigned r_edx;
    r_ecx = a1;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (__builtin_expect(((r_ecx) == 0), 0)) goto L_28;
    r_eax = *(const volatile unsigned*)(uintptr_t)0x11ECF08u;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    unsigned p1 = r_eax;
    r_eax = sub_00935770((char*)r_ecx, p1);
    if (__builtin_expect(((r_eax) == 0), 0)) goto L_28;
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_eax + 0x2Cu);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_ecx = r_ecx >> (5u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (__builtin_expect(((((unsigned char)r_ecx) & (1u)) == 0), 0)) goto L_28;
    r_eax = 1u;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
    L_28:
    r_eax = 0;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
