#include <stdint.h>
extern "C" unsigned __thiscall sub_004F55A0(char*, unsigned);
extern "C" unsigned __cdecl sub_004E3F70(unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_007699E0(char* a0, volatile unsigned a1) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    unsigned r_edx;
    unsigned r_esi;
    r_esi = r_ecx;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    bool cc1 = (((*(const unsigned char*)((uintptr_t)r_esi + 8u)) & (4u)) == 0);
    *(volatile unsigned*)((uintptr_t)r_esi) = 0xFB96B4u;
    if (__builtin_expect(cc1, 0)) goto L_16;
    r_eax = sub_004F55A0((char*)r_ecx, 0u);
    L_16:
    if (__builtin_expect((((*(const unsigned char*)&a1) & (1u)) == 0), 0)) goto L_26;
    unsigned p2 = r_esi;
    r_eax = sub_004E3F70(p2);
    L_26:
    r_eax = r_esi;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
