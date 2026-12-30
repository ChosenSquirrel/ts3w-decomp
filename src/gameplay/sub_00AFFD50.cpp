#include <stdint.h>
extern "C" unsigned __thiscall sub_00935770(char*, unsigned);
extern "C" unsigned __thiscall sub_00945ED0(char*);

extern "C" __attribute__((target("tune=slm"), no_stack_protector)) unsigned __cdecl sub_00AFFD50(unsigned a1) {
    unsigned r_ecx = 0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    r_ecx = a1;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (((r_ecx) == 0)) goto L_25;
    r_eax = *(const volatile unsigned*)(uintptr_t)0x11E8FA8u;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_eax = sub_00935770((char*)r_ecx, r_eax);
    if (((r_eax) == 0)) goto L_25;
    r_ecx = r_eax;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = sub_00945ED0((char*)r_ecx);
    r_eax = (unsigned)((signed char)r_eax);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_eax = r_eax + (1u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
    L_25:
    r_eax = 1u;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
