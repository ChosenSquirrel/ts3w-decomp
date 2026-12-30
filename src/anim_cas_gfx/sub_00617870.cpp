#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_00617870(char* a0, volatile unsigned a1) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    unsigned r_edx;
    r_eax = a1;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_edx = r_ecx;
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    r_ecx = *(const unsigned*)((uintptr_t)r_edx + 8u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = 0u - r_eax;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_eax = (unsigned)((int)r_eax >> ((unsigned char)r_ecx));
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_eax = (unsigned)((int)r_eax * (*(const int*)((uintptr_t)r_edx + 0x14u)));
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_eax = 0u - r_eax;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
