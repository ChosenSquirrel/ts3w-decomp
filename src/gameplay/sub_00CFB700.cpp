#include <stdint.h>
extern "C" unsigned __thiscall sub_00C8EC50(char*, unsigned);

extern "C" __attribute__((no_stack_protector)) void __cdecl sub_00CFB700(volatile unsigned a1) {
    unsigned r_eax;
    unsigned r_ecx;
    unsigned r_edx;
    r_eax = a1;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (__builtin_expect(((r_eax) != 0), 0)) goto L_9;
    return;
    L_9:
    r_ecx = *(const volatile unsigned*)(uintptr_t)0x11ED034u;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = r_eax + (0x18u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    unsigned p1 = r_eax;
    r_eax = sub_00C8EC50((char*)r_ecx, p1);
    return;
}
