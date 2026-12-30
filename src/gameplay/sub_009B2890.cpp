#include <stdint.h>
extern "C" unsigned __cdecl sub_004E3F70(unsigned);

extern "C" __attribute__((no_stack_protector)) void __thiscall sub_009B2890(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    unsigned r_esi = 0;
    r_esi = *(const volatile unsigned*)(uintptr_t)0x11E96C4u;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    if (((r_esi) == 0)) goto L_50;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_esi + 0x238u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (((r_eax) == 0)) goto L_1E;
    unsigned p1 = r_eax;
    r_eax = sub_004E3F70(p1);
    L_1E:
    r_eax = *(const volatile unsigned*)((uintptr_t)r_esi + 0x14u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (((r_eax) == 0)) goto L_2E;
    unsigned p2 = r_eax;
    r_eax = sub_004E3F70(p2);
    L_2E:
    r_eax = *(const volatile unsigned*)((uintptr_t)r_esi);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (((r_eax) == 0)) goto L_3D;
    unsigned p3 = r_eax;
    r_eax = sub_004E3F70(p3);
    L_3D:
    unsigned p4 = r_esi;
    r_eax = sub_004E3F70(p4);
    *(volatile unsigned*)(uintptr_t)0x11E96C4u = 0u;
    L_50:
    return;
}
