#include <stdint.h>
extern "C" unsigned __thiscall sub_00581D80(char*);
extern "C" unsigned __cdecl sub_004E3F70(unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_00581FC0(char* a0, volatile unsigned a1) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    unsigned r_edx;
    unsigned r_esi;
    r_esi = r_ecx;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_esi) = 0xFCB7ECu;
    *(volatile unsigned*)((uintptr_t)r_esi + 8u) = 0xFCB7DCu;
    r_eax = sub_00581D80((char*)r_ecx);
    r_eax = *(const volatile unsigned*)((uintptr_t)r_esi + 0x18u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (((r_eax) == 0)) goto L_25;
    unsigned p1 = r_eax;
    r_eax = sub_004E3F70(p1);
    L_25:
    bool cc2 = (((*(const unsigned char*)&a1) & (1u)) == 0);
    *(volatile unsigned*)((uintptr_t)r_esi + 8u) = 0xFB2CBCu;
    *(volatile unsigned*)((uintptr_t)r_esi) = 0xFF39F8u;
    if (cc2) goto L_42;
    unsigned p3 = r_esi;
    r_eax = sub_004E3F70(p3);
    L_42:
    r_eax = r_esi;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
