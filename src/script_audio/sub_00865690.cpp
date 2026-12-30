#include <stdint.h>
extern "C" unsigned __thiscall sub_00ED7170(char*);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_00865690(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    unsigned r_esi = 0;
    r_esi = r_ecx;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    r_ecx = *(const volatile unsigned*)(uintptr_t)0x11FFC28u;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (((r_ecx) == 0)) goto L_12;
    r_eax = sub_00ED7170((char*)r_ecx);
    L_12:
    r_eax = r_esi;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
