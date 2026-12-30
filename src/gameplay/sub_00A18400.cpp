#include <stdint.h>
extern "C" unsigned __cdecl sub_00A15F40(unsigned, unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __cdecl sub_00A18400(volatile unsigned a1) {
    unsigned r_eax;
    unsigned r_edx;
    unsigned r_esi;
    r_esi = a1;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    unsigned p1 = r_esi;
    r_eax = sub_00A15F40(p1, 0x10584C4u);
    if (__builtin_expect(((r_eax) == 0), 0)) goto L_1F;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_esi + 0x16164u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
    L_1F:
    *(volatile unsigned short*)((uintptr_t)r_esi + 0x15510u) = 7u;
    r_eax = 0;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
