#include <stdint.h>
extern "C" unsigned __thiscall sub_00472050(char*);
extern "C" unsigned __cdecl sub_004E3F70(unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_009C1DD0(char* a0, unsigned a1) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    unsigned r_esi = 0;
    r_esi = r_ecx;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    r_ecx = (unsigned)((uintptr_t)r_esi + 0x10u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_esi) = 0x104F378u;
    *(volatile unsigned*)((uintptr_t)r_esi + 4u) = 0x104F364u;
    *(volatile unsigned*)((uintptr_t)r_esi + 8u) = 0x104F354u;
    r_eax = sub_00472050((char*)r_ecx);
    bool cc1 = (((*(const unsigned char*)&a1) & (1u)) == 0);
    *(volatile unsigned*)((uintptr_t)r_esi + 8u) = 0xFF39F8u;
    *(volatile unsigned*)((uintptr_t)r_esi + 4u) = 0xFA1B78u;
    *(volatile unsigned*)((uintptr_t)r_esi) = 0xFB2FA0u;
    if (cc1) goto L_43;
    r_eax = sub_004E3F70(r_esi);
    L_43:
    r_eax = r_esi;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
