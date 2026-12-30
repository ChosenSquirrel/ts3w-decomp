#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_008B0A40(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_ecx = r_eax;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_ecx = r_ecx & (0x30000u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (((unsigned)(r_ecx) == (unsigned)(0x10000u))) goto L_21;
    using F1 = unsigned (__cdecl*)(unsigned, unsigned);
    r_eax = (*(F1*)(uintptr_t)0xF95474u)(r_eax, 0x30000u);
    L_21:
    return r_eax;
}
