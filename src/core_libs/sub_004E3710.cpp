#include <stdint.h>
extern "C" unsigned __thiscall sub_004E1670(char*);
extern "C" unsigned __cdecl sub_004E3F70(unsigned);
extern "C" unsigned __cdecl sub_004E4230(unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_004E3710(char* a0, volatile unsigned a1) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    unsigned r_edx;
    unsigned r_esi;
    r_esi = r_ecx;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    r_ecx = (unsigned)((uintptr_t)r_esi + 0x20u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_esi) = 0xFB8A4Cu;
    *(volatile unsigned*)((uintptr_t)r_esi + 4u) = 0xFB8A48u;
    r_eax = sub_004E1670((char*)r_ecx);
    r_eax = *(const volatile unsigned*)((uintptr_t)r_esi + 0xCu);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (((r_eax) == 0)) goto L_28;
    unsigned p1 = r_eax;
    r_eax = sub_004E3F70(p1);
    L_28:
    bool cc2 = (((*(const unsigned char*)&a1) & (1u)) == 0);
    *(volatile unsigned*)((uintptr_t)r_esi + 4u) = 0xFB89C8u;
    *(volatile unsigned*)((uintptr_t)r_esi) = 0xFA1B78u;
    if (cc2) goto L_45;
    unsigned p3 = r_esi;
    r_eax = sub_004E4230(p3);
    L_45:
    r_eax = r_esi;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
