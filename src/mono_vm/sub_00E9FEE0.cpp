#include <stdint.h>
extern "C" unsigned __cdecl sub_00D70A60(unsigned);

extern "C" __attribute__((no_stack_protector)) void __thiscall sub_00E9FEE0(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    r_eax = *(const volatile unsigned*)(uintptr_t)0x11F451Cu;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (((r_eax) == 0)) goto L_1C;
    unsigned p1 = r_eax;
    r_eax = sub_00D70A60(p1);
    *(volatile unsigned*)(uintptr_t)0x11F451Cu = 0u;
    L_1C:
    return;
}
