#include <stdint.h>
extern "C" void __cdecl sub_00EA0510();
extern "C" void __cdecl sub_00E45D10(unsigned);
extern "C" void __cdecl sub_00EA4F80(unsigned);
extern "C" void __cdecl sub_00D70A60(unsigned);
extern "C" void __cdecl sub_00EA0580(unsigned);

extern "C" __attribute__((target("tune=slm"), no_stack_protector)) void __cdecl sub_00E722C0(unsigned a1) {
    unsigned r_eax = 0;
    unsigned r_ecx = 0;
    unsigned r_edx = 0;
    unsigned r_esi = 0;
    r_esi = a1;
    if (__builtin_expect(((r_esi) == 0), 0)) goto L_4C;
    sub_00EA0510();
    r_eax = *(const unsigned*)((uintptr_t)(r_esi) + 0xCu);
    if (__builtin_expect(((r_eax) == 0), 0)) goto L_1E;
    unsigned p1 = r_eax;
    sub_00E45D10(p1);
    L_1E:
    r_eax = *(const unsigned*)((uintptr_t)(r_esi));
    if (__builtin_expect(((r_eax) == 0), 0)) goto L_2D;
    unsigned p2 = r_eax;
    sub_00EA4F80(p2);
    L_2D:
    r_eax = *(const unsigned*)((uintptr_t)(r_esi) + 8u);
    if (__builtin_expect(((r_eax) == 0), 0)) goto L_3D;
    unsigned p3 = r_eax;
    sub_00D70A60(p3);
    L_3D:
    unsigned p4 = r_esi;
    sub_00D70A60(p4);
    sub_00EA0580(a1);
    return;
    L_4C:
    return;
}
