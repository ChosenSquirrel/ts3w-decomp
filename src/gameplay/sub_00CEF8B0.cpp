#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) void __thiscall sub_00CEF8B0(char* a0, unsigned a1) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x2Cu);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (((r_ecx) == 0)) goto L_E;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_eax = *(const volatile unsigned*)((uintptr_t)r_eax + 0x40u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    using F1 = void (__thiscall*)(char*, unsigned);
    ((F1)r_eax)((char*)r_ecx, a1);
    return;
    L_E:
    return;
}
