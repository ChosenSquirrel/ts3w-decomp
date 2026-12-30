#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_0070D1D0(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    if (((unsigned char)(*(const unsigned char*)((uintptr_t)r_ecx + 0x1DAu)) == (unsigned char)(0u))) goto L_21;
    if (((unsigned char)(*(const unsigned char*)((uintptr_t)r_ecx + 0x1D8u)) != (unsigned char)(0u))) goto L_1B;
    if (((unsigned char)(*(const unsigned char*)((uintptr_t)r_ecx + 0x1D9u)) == (unsigned char)(0u))) goto L_21;
    L_1B:
    r_eax = 1u;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
    L_21:
    r_eax = 0;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
