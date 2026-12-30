#include <stdint.h>
extern "C" unsigned __cdecl sub_004E3F70(unsigned);
extern "C" unsigned __thiscall sub_00731CF0(char*);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_008B5DD0(char* a0, volatile unsigned a1) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    unsigned r_edx;
    unsigned r_esi;
    r_esi = r_ecx;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_esi) = 0x103AC94u;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_esi + 0x1A4u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (((r_eax) == 0)) goto L_24;
    if (((unsigned)(r_eax) == (unsigned)(*(const unsigned*)((uintptr_t)r_esi + 0x1B4u)))) goto L_24;
    unsigned p1 = r_eax;
    r_eax = sub_004E3F70(p1);
    L_24:
    r_eax = *(const volatile unsigned*)((uintptr_t)r_esi + 0x28u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (((r_eax) == 0)) goto L_39;
    if (((unsigned)(r_eax) == (unsigned)(*(const unsigned*)((uintptr_t)r_esi + 0x38u)))) goto L_39;
    unsigned p2 = r_eax;
    r_eax = sub_004E3F70(p2);
    L_39:
    r_ecx = r_esi;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = sub_00731CF0((char*)r_ecx);
    if ((((*(const unsigned char*)&a1) & (1u)) == 0)) goto L_50;
    unsigned p3 = r_esi;
    r_eax = sub_004E3F70(p3);
    L_50:
    r_eax = r_esi;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
