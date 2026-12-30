#include <stdint.h>
extern "C" unsigned __cdecl sub_004E3F70(unsigned);
extern "C" unsigned __thiscall sub_006A0850(char*, unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_006999B0(char* a0, volatile unsigned a1) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    unsigned r_edx;
    unsigned r_esi;
    r_esi = r_ecx;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    r_eax = *(const volatile unsigned*)((uintptr_t)r_esi + 0x20u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (((r_eax) == 0)) goto L_13;
    unsigned p1 = r_eax;
    r_eax = sub_004E3F70(p1);
    L_13:
    r_ecx = (unsigned)((uintptr_t)r_esi + 4u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_esi) = 0xFF2F00u;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx + 0xCu);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    unsigned p2 = r_eax;
    r_eax = sub_006A0850((char*)r_ecx, p2);
    if ((((*(const unsigned char*)&a1) & (1u)) == 0)) goto L_35;
    unsigned p3 = r_esi;
    r_eax = sub_004E3F70(p3);
    L_35:
    r_eax = r_esi;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
