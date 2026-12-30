#include <stdint.h>
extern "C" unsigned __cdecl sub_00E48090(unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __cdecl sub_00E46FF0(volatile unsigned a1) {
    unsigned r_eax;
    unsigned r_edx;
    r_eax = a1;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    unsigned p1 = r_eax;
    r_eax = sub_00E48090(p1);
    *(volatile unsigned*)(uintptr_t)0x11F2D88u = r_eax;
    return r_eax;
}
