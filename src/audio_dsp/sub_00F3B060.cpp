#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __cdecl sub_00F3B060(unsigned a1, unsigned a2) {
    unsigned r_ecx = 0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    r_ecx = a1;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = 0x3Fu;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_eax = r_eax - (a2);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_ecx + 0x43E0u) = r_eax;
    *(volatile unsigned*)((uintptr_t)r_ecx + 0x43E4u) = r_eax;
    return r_eax;
}
