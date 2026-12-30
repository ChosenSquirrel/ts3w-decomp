#include <stdint.h>
extern "C" unsigned __thiscall sub_00D1B270(char*);
extern "C" unsigned __thiscall sub_006A0850(char*, unsigned);
extern "C" unsigned __thiscall sub_00D1B130(char*);
extern "C" unsigned __cdecl sub_004E3F70(unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_00D22D50(char* a0, unsigned a1) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    unsigned r_esi = 0;
    r_esi = r_ecx;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_esi) = 0x10858C8u;
    *(volatile unsigned*)((uintptr_t)r_esi + 8u) = 0x108604Cu;
    r_eax = sub_00D1B270((char*)r_ecx);
    r_eax = *(const volatile unsigned*)((uintptr_t)r_esi + 0x64u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_ecx = (unsigned)((uintptr_t)r_esi + 0x58u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = sub_006A0850((char*)r_ecx, r_eax);
    r_ecx = r_esi;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = sub_00D1B130((char*)r_ecx);
    if ((((*(const unsigned char*)&a1) & (1u)) == 0)) goto L_38;
    r_eax = sub_004E3F70(r_esi);
    L_38:
    r_eax = r_esi;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
