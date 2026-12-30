#include <stdint.h>
extern "C" unsigned __thiscall sub_00931020(char*);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_004D9AD0(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    unsigned r_edx;
    r_eax = *(const volatile unsigned*)(uintptr_t)0x11C7984u;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (__builtin_expect(((r_eax) != 0), 0)) goto L_13;
    r_eax = sub_00931020((char*)r_ecx);
    *(volatile unsigned*)(uintptr_t)0x11C7984u = r_eax;
    L_13:
    return r_eax;
}
