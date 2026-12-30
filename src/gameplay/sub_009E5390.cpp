#include <stdint.h>
extern "C" unsigned __thiscall sub_009E50F0(char*, unsigned, unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_009E5390(char* a0, unsigned a1, unsigned a2) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    if (((unsigned char)(*(const unsigned char*)((uintptr_t)r_ecx + 0x4C2u)) == (unsigned char)(0u))) goto L_14;
    r_ecx = r_ecx + (0x4E0u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    return sub_009E50F0((char*)r_ecx, a1, a2);
    L_14:
    r_eax = a2;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_eax) = 0u;
    r_eax = 0;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
