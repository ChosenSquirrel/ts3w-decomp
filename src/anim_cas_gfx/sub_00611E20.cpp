#include <stdint.h>
extern "C" unsigned __cdecl sub_004E3F70(unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_00611E20(char* a0, volatile unsigned a1) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    unsigned r_edx;
    unsigned r_esi;
    r_esi = r_ecx;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    r_eax = *(const volatile unsigned*)((uintptr_t)r_esi + 0x14u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_esi) = 0xFE7E0Cu;
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_eax);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_edx = *(const volatile unsigned*)((uintptr_t)r_ecx + 8u);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    unsigned p1 = r_eax;
    using F2 = unsigned (__thiscall*)(char*, unsigned);
    r_eax = ((F2)r_edx)((char*)r_ecx, p1);
    r_eax = *(const volatile unsigned*)((uintptr_t)r_esi + 4u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (((r_eax) == 0)) goto L_24;
    unsigned p3 = r_eax;
    r_eax = sub_004E3F70(p3);
    L_24:
    if ((((*(const unsigned char*)&a1) & (1u)) == 0)) goto L_34;
    unsigned p4 = r_esi;
    r_eax = sub_004E3F70(p4);
    L_34:
    r_eax = r_esi;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
