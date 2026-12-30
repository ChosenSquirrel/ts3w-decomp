#include <stdint.h>
extern "C" unsigned __thiscall sub_00935770(char*, unsigned);
extern "C" void __thiscall sub_00959980(char*, unsigned);

extern "C" __attribute__((no_stack_protector)) void __thiscall sub_00CDBAD0(char* a0, unsigned a1) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_ecx + 0xCu);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (((r_ecx) == 0)) goto L_1D;
    r_eax = *(const volatile unsigned*)(uintptr_t)0x11E9158u;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_eax = sub_00935770((char*)r_ecx, r_eax);
    if (((r_eax) == 0)) goto L_1D;
    r_ecx = r_eax;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    sub_00959980((char*)r_ecx, a1);
    return;
    L_1D:
    return;
}
