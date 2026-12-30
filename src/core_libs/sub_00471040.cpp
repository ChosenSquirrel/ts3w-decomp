#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_00471040(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    if (((unsigned)(*(const unsigned*)((uintptr_t)r_ecx + 0x40u)) == (unsigned)(0u))) goto L_11;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x48u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (((r_eax) == 0)) goto L_11;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_eax + 4u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
    L_11:
    r_eax = 0;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
