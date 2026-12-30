#include <stdint.h>
extern "C" unsigned __cdecl sub_004E4230(unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_009D7930(char* a0, unsigned a1) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    unsigned r_esi = 0;
    r_esi = r_ecx;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_esi + 0x1Cu);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_edx = *(const volatile unsigned*)((uintptr_t)r_esi + 0x14u);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_esi) = 0x1051AB4u;
    *(volatile unsigned*)((uintptr_t)r_esi + 4u) = 0x1051AB0u;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_eax = *(const volatile unsigned*)((uintptr_t)r_eax + 0xCu);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    using F1 = unsigned (__thiscall*)(char*, unsigned, unsigned);
    r_eax = ((F1)r_eax)((char*)r_ecx, r_edx, 0u);
    bool cc2 = (((*(const unsigned char*)&a1) & (1u)) == 0);
    *(volatile unsigned*)((uintptr_t)r_esi + 4u) = 0x107396Cu;
    *(volatile unsigned*)((uintptr_t)r_esi) = 0xFB84D0u;
    if (cc2) goto L_3D;
    r_eax = sub_004E4230(r_esi);
    L_3D:
    r_eax = r_esi;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
