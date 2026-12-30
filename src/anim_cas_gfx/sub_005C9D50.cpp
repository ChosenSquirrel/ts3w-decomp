#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_005C9D50(char* a0, unsigned a1) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    unsigned r_esi = 0;
    r_esi = r_ecx;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_esi) = 0u;
    r_ecx = *(const volatile unsigned*)(uintptr_t)0x11D3C84u;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (((r_ecx) == 0)) goto L_30;
    r_edx = a1;
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_eax = *(const volatile unsigned*)((uintptr_t)r_eax + 0x38u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    using F1 = unsigned (__thiscall*)(char*, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);
    r_eax = ((F1)r_eax)((char*)r_ecx, r_esi, r_edx, 0x56CD70u, 0xD4B150u, 1u, 0u, 0u);
    L_30:
    r_eax = r_esi;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
