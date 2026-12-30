#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_008693B0(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx + 0xD0u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_eax = r_eax >> (0xCu);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (((((unsigned char)r_eax) & (1u)) != 0)) goto L_1E;
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x9Cu);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_ecx = r_ecx >> (6u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (((((unsigned char)r_ecx) & (1u)) != 0)) goto L_1E;
    r_eax = 0;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
    L_1E:
    r_eax = 1u;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
