#include <stdint.h>
extern "C" unsigned __cdecl sub_004E3F70(unsigned);
extern "C" unsigned __thiscall sub_00933F10(char*);
extern "C" unsigned __thiscall sub_00933D20(char*);
extern "C" unsigned __cdecl sub_00933D60(unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_00958EA0(char* a0, volatile unsigned a1) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    unsigned r_edx;
    unsigned r_esi;
    r_esi = r_ecx;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    r_eax = *(const volatile unsigned*)((uintptr_t)r_esi + 0x28u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (((r_eax) == 0)) goto L_13;
    unsigned p1 = r_eax;
    r_eax = sub_004E3F70(p1);
    L_13:
    if (((r_esi) == 0)) goto L_1C;
    r_ecx = (unsigned)((uintptr_t)r_esi + 0x18u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    goto L_1E;
    L_1C:
    r_ecx = 0;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    L_1E:
    r_eax = sub_00933F10((char*)r_ecx);
    r_ecx = r_esi;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = sub_00933D20((char*)r_ecx);
    if ((((*(const unsigned char*)&a1) & (1u)) == 0)) goto L_3A;
    unsigned p2 = r_esi;
    r_eax = sub_00933D60(p2);
    L_3A:
    r_eax = r_esi;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
