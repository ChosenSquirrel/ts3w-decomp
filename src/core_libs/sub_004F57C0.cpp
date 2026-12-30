#include <stdint.h>
extern "C" unsigned __cdecl sub_004E3F70(unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_004F57C0(char* a0, volatile unsigned a1) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    unsigned r_edx;
    unsigned r_esi;
    r_esi = r_ecx;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    bool cc1 = (((*(const unsigned char*)((uintptr_t)r_esi + 8u)) & (4u)) == 0);
    *(volatile unsigned*)((uintptr_t)r_esi) = 0xFB96B4u;
    if (__builtin_expect(cc1, 0)) goto L_23;
    unsigned p2 = r_esi;
    using F3 = unsigned (__cdecl*)(unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);
    r_eax = (*(F3*)(uintptr_t)0x114CA0Cu)(1u, p2, 0u, 0u, 0u, 0u);
    L_23:
    if (__builtin_expect((((*(const unsigned char*)&a1) & (1u)) == 0), 0)) goto L_33;
    unsigned p4 = r_esi;
    r_eax = sub_004E3F70(p4);
    L_33:
    r_eax = r_esi;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
