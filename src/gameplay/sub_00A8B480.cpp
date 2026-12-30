#include <stdint.h>
extern "C" unsigned __cdecl sub_004E3F70(unsigned);

extern "C" __attribute__((no_stack_protector)) void __thiscall sub_00A8B480(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    unsigned r_esi = 0;
    r_esi = r_ecx;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    bool cc1 = ((unsigned)(*(const unsigned*)((uintptr_t)r_esi + 4u)) == (unsigned)(0u));
    *(volatile unsigned*)((uintptr_t)r_esi) = 0x10629F8u;
    if (cc1) goto L_1D;
    *(volatile unsigned*)((uintptr_t)r_esi + 4u) = 0u;
    *(volatile unsigned*)((uintptr_t)r_esi + 8u) = 0u;
    L_1D:
    r_eax = *(const volatile unsigned*)((uintptr_t)r_esi + 0x3Cu);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (((r_eax) == 0)) goto L_2D;
    unsigned p2 = r_eax;
    r_eax = sub_004E3F70(p2);
    L_2D:
    r_eax = *(const volatile unsigned*)((uintptr_t)r_esi + 0x24u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (((r_eax) == 0)) goto L_3D;
    unsigned p3 = r_eax;
    r_eax = sub_004E3F70(p3);
    L_3D:
    r_eax = *(const volatile unsigned*)((uintptr_t)r_esi + 0x14u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (((r_eax) == 0)) goto L_4D;
    unsigned p4 = r_eax;
    r_eax = sub_004E3F70(p4);
    L_4D:
    *(volatile unsigned*)((uintptr_t)r_esi) = 0x112CA7Cu;
    return;
}
