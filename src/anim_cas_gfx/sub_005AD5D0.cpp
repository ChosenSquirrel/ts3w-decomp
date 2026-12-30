#include <stdint.h>
extern "C" unsigned __thiscall sub_004F55A0(char*, unsigned);
extern "C" unsigned __cdecl sub_0076AE00(unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_005AD5D0(char* a0, volatile unsigned a1) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    unsigned r_edx;
    unsigned r_esi;
    r_esi = r_ecx;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    r_ecx = (unsigned)((uintptr_t)r_esi + 0x18u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_esi) = 0xFE1884u;
    bool cc1 = (((*(const unsigned char*)((uintptr_t)r_ecx + 8u)) & (4u)) == 0);
    *(volatile unsigned*)((uintptr_t)r_ecx) = 0xFB96B4u;
    if (__builtin_expect(cc1, 0)) goto L_1F;
    r_eax = sub_004F55A0((char*)r_ecx, 0u);
    L_1F:
    bool cc2 = (((*(const unsigned char*)&a1) & (1u)) == 0);
    *(volatile unsigned*)((uintptr_t)r_esi) = 0xF9A44Cu;
    if (__builtin_expect(cc2, 0)) goto L_35;
    unsigned p3 = r_esi;
    r_eax = sub_0076AE00(p3);
    L_35:
    r_eax = r_esi;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
