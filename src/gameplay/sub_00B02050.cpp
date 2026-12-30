#include <stdint.h>
extern "C" unsigned __thiscall sub_00935770(char*, unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __cdecl sub_00B02050(volatile unsigned a1) {
    unsigned r_eax;
    unsigned r_ecx;
    unsigned r_edx;
    r_ecx = a1;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (__builtin_expect(((r_ecx) == 0), 0)) goto L_23;
    r_eax = *(const volatile unsigned*)(uintptr_t)0x11E92A8u;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    unsigned p1 = r_eax;
    r_eax = sub_00935770((char*)r_ecx, p1);
    if (__builtin_expect(((r_eax) == 0), 0)) goto L_1D;
    if (__builtin_expect((((*(const unsigned char*)((uintptr_t)r_eax + 8u)) & (1u)) == 0), 0)) goto L_23;
    L_1D:
    r_eax = 1u;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
    L_23:
    r_eax = 0;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
