#include <stdint.h>
extern "C" unsigned __cdecl sub_004E3F70(unsigned);
extern "C" unsigned __thiscall sub_0074FC30(char*);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_00756F90(char* a0, volatile unsigned a1) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    unsigned r_edx;
    unsigned r_esi;
    r_esi = r_ecx;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_esi) = 0x1004428u;
    *(volatile unsigned*)((uintptr_t)r_esi + 4u) = 0x1004418u;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_esi + 0x20u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (((r_eax) == 0)) goto L_20;
    unsigned p1 = r_eax;
    r_eax = sub_004E3F70(p1);
    L_20:
    r_ecx = (unsigned)((uintptr_t)r_esi + 0x18u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = sub_0074FC30((char*)r_ecx);
    bool cc2 = (((*(const unsigned char*)&a1) & (1u)) == 0);
    *(volatile unsigned*)((uintptr_t)r_esi + 4u) = 0x104F3A4u;
    *(volatile unsigned*)((uintptr_t)r_esi + 4u) = 0xFF39F8u;
    *(volatile unsigned*)((uintptr_t)r_esi) = 0xFA1B78u;
    if (cc2) goto L_4C;
    unsigned p3 = r_esi;
    r_eax = sub_004E3F70(p3);
    L_4C:
    r_eax = r_esi;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
