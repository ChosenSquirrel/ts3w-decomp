#include <stdint.h>
extern "C" unsigned __thiscall sub_00AF4130(char*);
extern "C" unsigned __cdecl sub_004E3F70(unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_00AF5580(char* a0, volatile unsigned a1) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    unsigned r_edx;
    unsigned r_esi;
    r_esi = r_ecx;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    bool cc1 = ((unsigned)(*(const unsigned*)((uintptr_t)r_esi + 4u)) == (unsigned)(0u));
    *(volatile unsigned*)((uintptr_t)r_esi) = 0x1069AE0u;
    if (cc1) goto L_1D;
    *(volatile unsigned*)((uintptr_t)r_esi + 4u) = 0u;
    *(volatile unsigned*)((uintptr_t)r_esi + 8u) = 0u;
    L_1D:
    r_ecx = (unsigned)((uintptr_t)r_esi + 0x38u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = sub_00AF4130((char*)r_ecx);
    r_eax = *(const volatile unsigned*)((uintptr_t)r_esi + 0x28u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (((r_eax) == 0)) goto L_35;
    unsigned p2 = r_eax;
    r_eax = sub_004E3F70(p2);
    L_35:
    bool cc3 = (((*(const unsigned char*)&a1) & (1u)) == 0);
    *(volatile unsigned*)((uintptr_t)r_esi) = 0x112CA7Cu;
    if (cc3) goto L_4B;
    unsigned p4 = r_esi;
    r_eax = sub_004E3F70(p4);
    L_4B:
    r_eax = r_esi;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
