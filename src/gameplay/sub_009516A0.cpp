#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_009516A0(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x58u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_eax = r_eax - (*(const unsigned*)((uintptr_t)r_ecx + 0x54u));
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_eax = (unsigned)((int)r_eax >> (2u));
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_eax = r_eax + (*(const unsigned*)((uintptr_t)r_ecx + 0x28u));
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_eax = r_eax + (*(const unsigned*)((uintptr_t)r_ecx + 0x20u));
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_eax = r_eax + (*(const unsigned*)((uintptr_t)r_ecx + 0x18u));
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_eax = r_eax + (*(const unsigned*)((uintptr_t)r_ecx + 0x10u));
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_eax = r_eax + (*(const unsigned*)((uintptr_t)r_ecx + 8u));
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
