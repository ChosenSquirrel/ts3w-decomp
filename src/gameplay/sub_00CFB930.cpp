#include <stdint.h>
extern "C" __attribute__((minsize, no_stack_protector)) unsigned __thiscall sub_00CFB930(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    if (((unsigned char)(*(const unsigned char*)((uintptr_t)r_ecx + 0x2F7u)) == (unsigned char)(0u))) goto L_E;
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x60u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    goto L_11;
    L_E:
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x5Cu);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    L_11:
    if (((r_ecx) == 0)) goto L_19;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x58u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
    L_19:
    r_eax = 0;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
