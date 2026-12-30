#include <stdint.h>
extern "C" unsigned __thiscall sub_005BF1E0(char*);
extern "C" unsigned __cdecl sub_004E3F70(unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_00910720(char* a0, volatile unsigned a1) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    unsigned r_edx;
    unsigned r_esi;
    r_esi = r_ecx;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    r_ecx = (unsigned)((uintptr_t)r_esi + 0xACu);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_esi) = 0x1040810u;
    *(volatile unsigned*)((uintptr_t)r_esi + 4u) = 0x104080Cu;
    r_eax = sub_005BF1E0((char*)r_ecx);
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_esi + 0xA8u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (((r_ecx) == 0)) goto L_2C;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_edx = *(const volatile unsigned*)((uintptr_t)r_eax + 4u);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    using F1 = unsigned (__thiscall*)(char*);
    r_eax = ((F1)r_edx)((char*)r_ecx);
    L_2C:
    bool cc2 = (((*(const unsigned char*)&a1) & (1u)) == 0);
    *(volatile unsigned*)((uintptr_t)r_esi) = 0x103B988u;
    *(volatile unsigned*)((uintptr_t)r_esi + 4u) = 0x103B980u;
    *(volatile unsigned*)((uintptr_t)r_esi + 4u) = 0x107396Cu;
    if (cc2) goto L_50;
    unsigned p3 = r_esi;
    r_eax = sub_004E3F70(p3);
    L_50:
    r_eax = r_esi;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
