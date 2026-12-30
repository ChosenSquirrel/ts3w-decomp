#include <stdint.h>
extern "C" unsigned __thiscall sub_00EA0550(char*);
extern "C" unsigned __cdecl sub_00E45D10(unsigned);

extern "C" __attribute__((no_stack_protector)) void __thiscall sub_00EA0680(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    r_eax = sub_00EA0550((char*)r_ecx);
    r_eax = *(const volatile unsigned*)(uintptr_t)0x11F4568u;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (((r_eax) == 0)) goto L_17;
    unsigned p1 = r_eax;
    r_eax = sub_00E45D10(p1);
    L_17:
    *(volatile unsigned*)(uintptr_t)0x11F4568u = 0u;
    return;
}
