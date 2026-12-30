#include <stdint.h>
extern "C" unsigned __thiscall sub_00C5E990(char*, unsigned);
extern "C" unsigned __cdecl sub_004E3F70(unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_00A67400(char* a0, volatile unsigned a1) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    unsigned r_edx;
    unsigned r_esi;
    r_esi = r_ecx;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    r_eax = 0;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    bool cc1 = ((unsigned)(*(const unsigned*)((uintptr_t)r_esi + 4u)) == (unsigned)(r_eax));
    *(volatile unsigned*)((uintptr_t)r_esi) = 0x1060CC4u;
    if (cc1) goto L_16;
    *(volatile unsigned*)((uintptr_t)r_esi + 4u) = r_eax;
    *(volatile unsigned*)((uintptr_t)r_esi + 0xCu) = r_eax;
    L_16:
    r_eax = *(const volatile unsigned*)((uintptr_t)r_esi + 0x34u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_ecx = (unsigned)((uintptr_t)r_esi + 0x28u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    unsigned p2 = r_eax;
    r_eax = sub_00C5E990((char*)r_ecx, p2);
    bool cc3 = (((*(const unsigned char*)&a1) & (1u)) == 0);
    *(volatile unsigned*)((uintptr_t)r_esi) = 0x112CA7Cu;
    if (cc3) goto L_38;
    unsigned p4 = r_esi;
    r_eax = sub_004E3F70(p4);
    L_38:
    r_eax = r_esi;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
