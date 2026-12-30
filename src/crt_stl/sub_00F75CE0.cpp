#include <stdint.h>
extern "C" unsigned __cdecl sub_00F71C10(unsigned);
extern "C" unsigned __cdecl sub_004E8590(unsigned, unsigned, unsigned, unsigned);

extern "C" __attribute__((target("tune=slm"), no_stack_protector)) unsigned __cdecl sub_00F75CE0(volatile unsigned a1) {
    unsigned r_eax;
    unsigned r_ecx;
    unsigned r_edx;
    unsigned r_esi;
    r_esi = a1;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_esi);
    if (__builtin_expect(((r_eax) == 0), 0)) goto L_14;
    unsigned p1 = r_eax;
    r_eax = sub_00F71C10(p1);
    L_14:
    r_eax = *(const volatile unsigned*)((uintptr_t)r_esi + 0x54u);
    if (__builtin_expect(((r_eax) == 0), 0)) goto L_31;
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_esi + 0x14u);
    r_edx = *(const volatile unsigned*)((uintptr_t)r_esi + 0x10u);
    unsigned p2 = r_ecx;
    unsigned p3 = r_edx;
    unsigned p4 = r_eax;
    r_eax = sub_004E8590(p4, 0x70687470u, p3, p2);
    L_31:
    r_eax = *(const volatile unsigned*)((uintptr_t)r_esi + 0x90u);
    if (__builtin_expect(((r_eax) == 0), 0)) goto L_51;
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_esi + 0x14u);
    r_edx = *(const volatile unsigned*)((uintptr_t)r_esi + 0x10u);
    unsigned p5 = r_ecx;
    unsigned p6 = r_edx;
    unsigned p7 = r_eax;
    r_eax = sub_004E8590(p7, 0x70687470u, p6, p5);
    L_51:
    r_eax = *(const volatile unsigned*)((uintptr_t)r_esi + 0x14u);
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_esi + 0x10u);
    unsigned p8 = r_eax;
    unsigned p9 = r_ecx;
    unsigned p10 = r_esi;
    r_eax = sub_004E8590(p10, 0x70687470u, p9, p8);
    return r_eax;
}
