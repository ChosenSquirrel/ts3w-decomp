#include <stdint.h>
extern "C" unsigned __cdecl sub_00E46B10(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00E45BE0(unsigned, unsigned, unsigned);

extern "C" __attribute__((no_stack_protector)) void __cdecl sub_00E8DF90(volatile unsigned a1) {
    unsigned r_eax;
    unsigned r_edx;
    unsigned r_esi;
    r_esi = a1;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    if (__builtin_expect(((r_esi) != 0), 0)) goto L_25;
    r_eax = sub_00E46B10(0x108E2F4u, 0x10EA960u, 0x2830u, 0x10B62D0u);
    L_25:
    r_eax = *(const volatile unsigned*)((uintptr_t)r_esi + 8u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (__builtin_expect(((r_eax) == 0), 0)) goto L_3C;
    unsigned p1 = r_eax;
    r_eax = sub_00E45BE0(p1, 0xE8DF70u, 0u);
    L_3C:
    *(volatile unsigned*)((uintptr_t)r_esi + 8u) = 0u;
    return;
}
