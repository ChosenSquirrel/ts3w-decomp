#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_00641890(char* a0, volatile unsigned a1) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    r_eax = a1;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_eax = (unsigned)((uintptr_t)r_eax + ((uintptr_t)r_eax * 2u));
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_eax = r_eax << (4u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_eax = r_eax + (*(const unsigned*)((uintptr_t)r_ecx + 0x98u));
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
