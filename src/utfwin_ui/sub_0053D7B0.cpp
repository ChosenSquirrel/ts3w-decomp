#include <stdint.h>
extern "C" unsigned __thiscall sub_0094ADE0(char*, unsigned);
extern "C" unsigned __cdecl sub_00504E40(unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_0053D7B0(char* a0, unsigned a1) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    unsigned r_esi = 0;
    r_esi = r_ecx;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    r_ecx = (unsigned)((uintptr_t)r_esi + 0x24u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_esi) = 0xFBF648u;
    *(volatile unsigned*)((uintptr_t)r_esi + 4u) = 0xFBF630u;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx + 0xCu);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_eax = sub_0094ADE0((char*)r_ecx, r_eax);
    bool cc1 = (((*(const unsigned char*)&a1) & (1u)) == 0);
    *(volatile unsigned*)((uintptr_t)r_esi + 4u) = 0x101E318u;
    *(volatile unsigned*)((uintptr_t)r_esi + 4u) = 0xFA1B78u;
    *(volatile unsigned*)((uintptr_t)r_esi) = 0xFA1B78u;
    if (cc1) goto L_40;
    r_eax = sub_00504E40(r_esi);
    L_40:
    r_eax = r_esi;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
