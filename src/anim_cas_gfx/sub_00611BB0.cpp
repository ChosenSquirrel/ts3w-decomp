#include <stdint.h>
extern "C" unsigned __cdecl sub_004E3F70(unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_00611BB0(char* a0, unsigned a1) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    unsigned r_esi = 0;
    r_esi = r_ecx;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    r_eax = *(const volatile unsigned*)((uintptr_t)r_esi + 4u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_esi) = 0xFE7C10u;
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_eax);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_edx = *(const volatile unsigned*)((uintptr_t)r_ecx + 8u);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    using F1 = unsigned (__thiscall*)(char*, unsigned);
    r_eax = ((F1)r_edx)((char*)r_ecx, r_eax);
    if ((((*(const unsigned char*)&a1) & (1u)) == 0)) goto L_24;
    r_eax = sub_004E3F70(r_esi);
    L_24:
    r_eax = r_esi;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
