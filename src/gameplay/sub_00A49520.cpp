#include <stdint.h>
extern "C" unsigned __thiscall sub_006F5C40(char*);
extern "C" unsigned __cdecl sub_004E3F70(unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_00A49520(char* a0, volatile unsigned a1) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    unsigned r_edx;
    unsigned r_esi;
    r_esi = r_ecx;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    r_eax = 0;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    bool cc1 = ((unsigned char)(*(const unsigned char*)((uintptr_t)r_esi + 0x2D0u)) == (unsigned char)((unsigned char)r_eax));
    *(volatile unsigned*)((uintptr_t)r_esi) = 0x105F390u;
    if (__builtin_expect(cc1, 0)) goto L_26;
    *(volatile unsigned char*)((uintptr_t)r_esi + 0x2D0u) = (unsigned char)r_eax;
    *(volatile unsigned*)((uintptr_t)r_esi + 0x2D4u) = r_eax;
    *(volatile unsigned short*)((uintptr_t)r_esi + 0x2E0u) = (unsigned short)r_eax;
    L_26:
    r_eax = sub_006F5C40((char*)r_ecx);
    if (__builtin_expect((((*(const unsigned char*)&a1) & (1u)) == 0), 0)) goto L_3B;
    unsigned p2 = r_esi;
    r_eax = sub_004E3F70(p2);
    L_3B:
    r_eax = r_esi;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
