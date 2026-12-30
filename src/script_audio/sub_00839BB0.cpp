#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_00839BB0(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    if (((unsigned char)(*(const unsigned char*)((uintptr_t)r_ecx + 0x100u)) == (unsigned char)(0u))) goto L_10;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx + 0xDCu);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
    L_10:
    r_eax = 0;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
