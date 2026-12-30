#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_004B3EC0(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    if (((unsigned)(*(const unsigned*)((uintptr_t)r_ecx + 0x64u)) != (unsigned)(2u))) goto L_12;
    if (((unsigned char)(*(const unsigned char*)((uintptr_t)r_ecx + 0x68u)) == (unsigned char)(0u))) goto L_12;
    r_eax = 1u;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
    L_12:
    r_eax = 0;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
