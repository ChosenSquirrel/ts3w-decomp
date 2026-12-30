#include <stdint.h>
extern "C" __attribute__((minsize, no_stack_protector)) void __thiscall sub_006F4ED0(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x2B4u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (((r_eax) == 0)) goto L_E;
    unsigned p1 = r_ecx;
    using F2 = unsigned (__cdecl*)(unsigned);
    r_eax = ((F2)r_eax)(p1);
    L_E:
    return;
}
