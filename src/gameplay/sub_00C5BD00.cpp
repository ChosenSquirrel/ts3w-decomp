#include <stdint.h>
extern "C" unsigned __thiscall sub_00C8E800(char*, unsigned, unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __cdecl sub_00C5BD00(unsigned a1) {
    unsigned r_ecx = 0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    r_eax = a1;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_ecx = *(const volatile unsigned*)(uintptr_t)0x11ED034u;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = sub_00C8E800((char*)r_ecx, r_eax, 1u);
    if (((r_eax) == 0)) goto L_25;
    if (((unsigned)(*(const unsigned*)((uintptr_t)r_eax + 0xE0u)) == (unsigned)(0u))) goto L_25;
    r_eax = 1u;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
    L_25:
    r_eax = 0;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
