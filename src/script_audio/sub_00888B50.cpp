#include <stdint.h>
extern "C" unsigned __thiscall sub_00887240(char*, unsigned);
extern "C" unsigned __cdecl sub_004E3F70(unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_00888B50(char* a0, unsigned a1) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    unsigned r_esi = 0;
    r_esi = r_ecx;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    r_eax = *(const volatile unsigned*)((uintptr_t)r_esi + 0x14u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_ecx = (unsigned)((uintptr_t)r_esi + 8u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = sub_00887240((char*)r_ecx, r_eax);
    bool cc1 = (((*(const unsigned char*)&a1) & (1u)) == 0);
    *(volatile unsigned*)((uintptr_t)r_esi) = 0x107396Cu;
    if (cc1) goto L_25;
    r_eax = sub_004E3F70(r_esi);
    L_25:
    r_eax = r_esi;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
