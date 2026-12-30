#include <stdint.h>
extern "C" unsigned __thiscall sub_00C8EC50(char*, unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __cdecl sub_00B02A00(volatile unsigned a1) {
    unsigned r_eax;
    unsigned r_ecx;
    unsigned r_edx;
    r_eax = a1;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_ecx = *(const volatile unsigned*)(uintptr_t)0x11ED034u;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = r_eax + (0x18u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    unsigned p1 = r_eax;
    r_eax = sub_00C8EC50((char*)r_ecx, p1);
    if (__builtin_expect(((r_eax) == 0), 0)) goto L_2B;
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_eax + 0x98u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_ecx = r_ecx >> (0x13u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (__builtin_expect(((((unsigned char)r_ecx) & (1u)) == 0), 0)) goto L_2B;
    r_eax = 1u;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
    L_2B:
    r_eax = 0;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
