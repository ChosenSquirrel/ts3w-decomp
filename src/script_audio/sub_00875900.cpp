#include <stdint.h>
extern "C" unsigned __cdecl sub_004DBBA0(unsigned);
extern "C" unsigned __cdecl sub_004DBBD0(unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_00875900(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    unsigned r_esi = 0;
    r_esi = (unsigned)((uintptr_t)r_ecx + 0x268u);
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    r_eax = sub_004DBBA0(r_esi);
    if ((((unsigned char)r_eax) == 0)) goto L_1D;
    r_eax = sub_004DBBD0(r_esi);
    L_1D:
    return r_eax;
}
