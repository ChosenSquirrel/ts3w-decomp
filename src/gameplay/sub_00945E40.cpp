#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_00945E40(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    if (((unsigned char)(*(const unsigned char*)((uintptr_t)r_ecx + 0x974u)) == (unsigned char)(0u))) goto L_21;
    if (((unsigned char)(*(const unsigned char*)((uintptr_t)r_ecx + 0x975u)) == (unsigned char)(0u))) goto L_21;
    if (((unsigned char)(*(const unsigned char*)((uintptr_t)r_ecx + 0x976u)) == (unsigned char)(0u))) goto L_21;
    r_eax = 1u;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
    L_21:
    r_eax = 0;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
