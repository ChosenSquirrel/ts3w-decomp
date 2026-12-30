#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __cdecl sub_00E46A90(unsigned a1) {
    unsigned r_ecx = 0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    r_ecx = *(const volatile unsigned*)(uintptr_t)0x11944DCu;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = r_ecx;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_ecx = r_ecx | (a1);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    *(volatile unsigned*)(uintptr_t)0x11944DCu = r_ecx;
    return r_eax;
}
