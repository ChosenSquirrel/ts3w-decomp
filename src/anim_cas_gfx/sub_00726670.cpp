#include <stdint.h>
extern "C" unsigned __thiscall sub_007263E0(char*);
extern "C" unsigned __cdecl sub_004E3F70(unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_00726670(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    unsigned r_esi = 0;
    r_esi = r_ecx;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    r_eax = sub_007263E0((char*)r_ecx);
    r_esi = *(const volatile unsigned*)((uintptr_t)r_esi);
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    if (((r_esi) == 0)) goto L_17;
    r_eax = sub_004E3F70(r_esi);
    L_17:
    return r_eax;
}
