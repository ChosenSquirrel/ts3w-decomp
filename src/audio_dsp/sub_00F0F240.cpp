#include <stdint.h>
extern "C" unsigned __cdecl sub_004E3F70(unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_00F0F240(char* a0, volatile unsigned a1) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    unsigned r_edx;
    unsigned r_esi;
    r_esi = r_ecx;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    r_eax = 0;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    bool cc1 = ((unsigned char)(*(const unsigned char*)((uintptr_t)r_esi + 0x47u)) == (unsigned char)((unsigned char)r_eax));
    *(volatile unsigned*)((uintptr_t)r_esi) = 0x112BCF4u;
    if (__builtin_expect(cc1, 0)) goto L_23;
    *(volatile unsigned*)((uintptr_t)r_esi + 0x4Cu) = r_eax;
    *(volatile unsigned char*)((uintptr_t)r_esi + 0x47u) = (unsigned char)r_eax;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_esi + 0x50u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    unsigned p2 = r_eax;
    using F3 = unsigned (__cdecl*)(unsigned);
    r_eax = (*(F3*)(uintptr_t)0x120ADF8u)(p2);
    L_23:
    if (__builtin_expect((((*(const unsigned char*)&a1) & (1u)) == 0), 0)) goto L_33;
    unsigned p4 = r_esi;
    r_eax = sub_004E3F70(p4);
    L_33:
    r_eax = r_esi;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
