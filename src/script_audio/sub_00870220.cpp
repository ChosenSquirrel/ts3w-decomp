#include <stdint.h>
extern "C" unsigned __cdecl sub_004E3F70(unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_00870220(char* a0, volatile unsigned a1) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    unsigned r_edx;
    unsigned r_esi;
    r_esi = r_ecx;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_esi) = 0x102A060u;
    *(volatile unsigned*)((uintptr_t)r_esi + 4u) = 0x102A0D0u;
    *(volatile unsigned*)((uintptr_t)r_esi + 8u) = 0x102A05Cu;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_esi + 0x34u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (((r_eax) == 0)) goto L_27;
    unsigned p1 = r_eax;
    r_eax = sub_004E3F70(p1);
    L_27:
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_esi + 0x18u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (((r_ecx) == 0)) goto L_35;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_edx = *(const volatile unsigned*)((uintptr_t)r_eax + 4u);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    using F2 = unsigned (__thiscall*)(char*);
    r_eax = ((F2)r_edx)((char*)r_ecx);
    L_35:
    bool cc3 = (((*(const unsigned char*)&a1) & (1u)) == 0);
    *(volatile unsigned*)((uintptr_t)r_esi + 8u) = 0x107396Cu;
    *(volatile unsigned*)((uintptr_t)r_esi + 4u) = 0xFB2CBCu;
    *(volatile unsigned*)((uintptr_t)r_esi) = 0xFA1B78u;
    if (cc3) goto L_59;
    unsigned p4 = r_esi;
    r_eax = sub_004E3F70(p4);
    L_59:
    r_eax = r_esi;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
