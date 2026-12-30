#include <stdint.h>
extern "C" unsigned __thiscall sub_0059F060(char*);
extern "C" unsigned __cdecl sub_0059EB80(unsigned);
extern "C" unsigned __thiscall sub_0059F260(char*);
extern "C" unsigned __cdecl sub_004E3F70(unsigned);

extern "C" __attribute__((no_stack_protector)) void __cdecl sub_00589410() {
    unsigned r_ecx = 0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    unsigned r_esi = 0;
    r_esi = *(const volatile unsigned*)(uintptr_t)0x11CE3F4u;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    if (((r_esi) == 0)) goto L_2C;
    r_ecx = r_esi;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = sub_0059F060((char*)r_ecx);
    r_eax = sub_0059EB80(0u);
    r_ecx = r_esi;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = sub_0059F260((char*)r_ecx);
    unsigned p1 = r_esi;
    r_eax = sub_004E3F70(p1);
    L_2C:
    return;
}
