#include <stdint.h>
extern "C" unsigned __thiscall sub_005839E0(char*, unsigned);

extern "C" __attribute__((target("tune=slm"), no_stack_protector)) unsigned __thiscall sub_00583C40(char* a0, unsigned a1, unsigned a2) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    r_eax = a1;
    r_eax = sub_005839E0((char*)r_ecx, r_eax);
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_eax);
    if (((r_ecx) == 0)) goto L_1C;
    r_edx = *(const volatile unsigned*)((uintptr_t)r_ecx);
    r_eax = a2;
    r_edx = *(const volatile unsigned*)((uintptr_t)r_edx + 0x48u);
    using F1 = unsigned (__thiscall*)(char*, unsigned);
    r_eax = ((F1)r_edx)((char*)r_ecx, r_eax);
    L_1C:
    return r_eax;
}
