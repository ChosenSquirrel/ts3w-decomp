#include <stdint.h>
extern "C" unsigned __cdecl sub_004E3F70(unsigned);
extern "C" unsigned __thiscall sub_00731CF0(char*);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_006D9230(char* a0, unsigned a1) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    unsigned r_esi = 0;
    r_esi = r_ecx;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    r_eax = *(const volatile unsigned*)((uintptr_t)r_esi + 0x28u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_eax = sub_004E3F70(r_eax);
    r_ecx = r_esi;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = sub_00731CF0((char*)r_ecx);
    if ((((*(const unsigned char*)&a1) & (1u)) == 0)) goto L_26;
    r_eax = sub_004E3F70(r_esi);
    L_26:
    r_eax = r_esi;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
