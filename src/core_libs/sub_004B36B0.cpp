#include <stdint.h>
extern "C" unsigned __cdecl sub_004E4230(unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_004B36B0(char* a0, volatile unsigned a1) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    unsigned r_edx;
    unsigned r_esi;
    r_esi = r_ecx;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    bool cc1 = ((unsigned char)(*(const unsigned char*)((uintptr_t)r_esi + 0x22u)) == (unsigned char)(0u));
    *(volatile unsigned*)((uintptr_t)r_esi) = 0xFB2F30u;
    if (cc1) goto L_3C;
    bool cc2 = ((unsigned char)(*(const unsigned char*)((uintptr_t)r_esi + 0x20u)) == (unsigned char)(0u));
    *(volatile unsigned char*)((uintptr_t)r_esi + 0x22u) = 0u;
    if (cc2) goto L_3C;
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_esi + 0xCu);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (((r_ecx) == 0)) goto L_3C;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_edx = *(const volatile unsigned*)((uintptr_t)r_eax + 0x18u);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    using F3 = unsigned (__thiscall*)(char*);
    r_eax = ((F3)r_edx)((char*)r_ecx);
    if (((unsigned char)(*(const unsigned char*)((uintptr_t)r_esi + 0x21u)) == (unsigned char)(0u))) goto L_3C;
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_esi + 0xCu);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (((r_ecx) == 0)) goto L_3C;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_edx = *(const volatile unsigned*)((uintptr_t)r_eax);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    using F4 = unsigned (__thiscall*)(char*, unsigned);
    r_eax = ((F4)r_edx)((char*)r_ecx, 1u);
    L_3C:
    bool cc5 = (((*(const unsigned char*)&a1) & (1u)) == 0);
    *(volatile unsigned*)((uintptr_t)r_esi) = 0xFB84D0u;
    if (cc5) goto L_52;
    unsigned p6 = r_esi;
    r_eax = sub_004E4230(p6);
    L_52:
    r_eax = r_esi;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
