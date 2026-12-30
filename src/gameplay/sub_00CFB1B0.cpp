#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_00CFB1B0(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    if (((unsigned char)(*(const unsigned char*)((uintptr_t)r_ecx + 0x2F7u)) == (unsigned char)(0u))) goto L_D;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x60u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
    L_D:
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x5Cu);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
