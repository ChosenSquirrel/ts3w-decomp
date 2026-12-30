#include <stdint.h>
extern "C" unsigned __thiscall sub_009D7980(char*);
extern "C" unsigned __thiscall sub_004E1670(char*);
extern "C" unsigned __cdecl sub_004E3F70(unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_009D7EA0(char* a0, unsigned a1) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    unsigned r_esi = 0;
    r_esi = r_ecx;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    r_ecx = (unsigned)((uintptr_t)r_esi + 0x74u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_esi) = 0x1051AC0u;
    *(volatile unsigned*)((uintptr_t)r_esi + 4u) = 0x1051AB8u;
    r_eax = sub_009D7980((char*)r_ecx);
    r_ecx = (unsigned)((uintptr_t)r_esi + 0x38u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = sub_004E1670((char*)r_ecx);
    bool cc1 = (((*(const unsigned char*)&a1) & (1u)) == 0);
    *(volatile unsigned*)((uintptr_t)r_esi + 4u) = 0x1051AA8u;
    *(volatile unsigned*)((uintptr_t)r_esi) = 0x1051A74u;
    if (cc1) goto L_3D;
    r_eax = sub_004E3F70(r_esi);
    L_3D:
    r_eax = r_esi;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
