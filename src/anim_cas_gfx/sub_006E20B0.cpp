#include <stdint.h>
extern "C" unsigned __thiscall sub_006E1870(char*, unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_006E20B0(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    unsigned r_edx;
    r_eax = r_ecx;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_ecx = *(const volatile unsigned*)(uintptr_t)0x11D1530u;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (__builtin_expect(((r_ecx) == 0), 0)) goto L_18;
    if (__builtin_expect(((unsigned)(*(const unsigned*)((uintptr_t)r_eax + 8u)) != (unsigned)(0u)), 0)) goto L_18;
    unsigned p1 = r_eax;
    r_eax = sub_006E1870((char*)r_ecx, p1);
    L_18:
    return r_eax;
}
