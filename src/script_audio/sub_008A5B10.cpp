#include <stdint.h>
extern "C" unsigned __cdecl sub_004E3F70(unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_008A5B10(char* a0, volatile unsigned a1) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    unsigned r_edx;
    unsigned r_esi;
    r_esi = r_ecx;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    r_eax = *(const volatile unsigned*)((uintptr_t)r_esi + 0x28u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (((r_eax) == 0)) goto L_18;
    if (((unsigned)(r_eax) == (unsigned)(*(const unsigned*)((uintptr_t)r_esi + 0x38u)))) goto L_18;
    unsigned p1 = r_eax;
    r_eax = sub_004E3F70(p1);
    L_18:
    bool cc2 = (((*(const unsigned char*)&a1) & (1u)) == 0);
    *(volatile unsigned*)((uintptr_t)r_esi) = 0x111DB94u;
    if (cc2) goto L_2E;
    unsigned p3 = r_esi;
    r_eax = sub_004E3F70(p3);
    L_2E:
    r_eax = r_esi;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
