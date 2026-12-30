#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_00F4EC10(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx + 4u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (((r_eax) == 0)) goto L_12;
    using F1 = unsigned (__cdecl*)(unsigned);
    r_eax = (*(F1*)(uintptr_t)0xF95718u)(r_eax);
    return r_eax;
    L_12:
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_eax = *(const volatile unsigned*)((uintptr_t)r_eax + 0x210u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
