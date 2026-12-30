#include <stdint.h>
extern "C" unsigned __thiscall sub_00984550(char*);
extern "C" unsigned __thiscall sub_009CB030(char*, unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __cdecl sub_00709980(volatile unsigned a1) {
    unsigned r_eax;
    unsigned r_ecx;
    unsigned r_edx;
    r_eax = sub_00984550((char*)r_ecx);
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_eax + 0x664u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (__builtin_expect(((r_ecx) == 0), 0)) goto L_19;
    r_eax = a1;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    unsigned p1 = r_eax;
    r_eax = sub_009CB030((char*)r_ecx, p1);
    L_19:
    return r_eax;
}
