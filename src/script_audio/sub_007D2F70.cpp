#include <stdint.h>
extern "C" unsigned __thiscall sub_004E26E0(char*);
extern "C" unsigned __cdecl sub_004E3F70(unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_007D2F70(char* a0, unsigned a1) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    unsigned r_esi = 0;
    r_esi = r_ecx;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    r_ecx = (unsigned)((uintptr_t)r_esi + 0x10u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_esi) = 0x101A13Cu;
    *(volatile unsigned*)((uintptr_t)r_esi + 4u) = 0x101A12Cu;
    *(volatile unsigned*)((uintptr_t)r_esi + 8u) = 0x101A11Cu;
    r_eax = sub_004E26E0((char*)r_ecx);
    bool cc1 = (((*(const unsigned char*)&a1) & (1u)) == 0);
    *(volatile unsigned*)((uintptr_t)r_esi + 8u) = 0xFF39F8u;
    *(volatile unsigned*)((uintptr_t)r_esi + 4u) = 0xFB2CBCu;
    *(volatile unsigned*)((uintptr_t)r_esi) = 0xF9A44Cu;
    if (cc1) goto L_43;
    r_eax = sub_004E3F70(r_esi);
    L_43:
    r_eax = r_esi;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
