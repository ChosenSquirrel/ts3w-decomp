#include <stdint.h>
extern "C" unsigned __cdecl sub_00D70A60(unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __cdecl sub_00E719E0(volatile unsigned a1) {
    unsigned r_eax;
    unsigned r_edx;
    unsigned r_esi;
    r_esi = a1;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    r_eax = *(const volatile unsigned*)((uintptr_t)r_esi);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (__builtin_expect(((r_eax) != 0), 0)) goto L_12;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_esi + 4u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (__builtin_expect(((r_eax) == 0), 0)) goto L_1B;
    L_12:
    unsigned p1 = r_eax;
    r_eax = sub_00D70A60(p1);
    L_1B:
    unsigned p2 = r_esi;
    r_eax = sub_00D70A60(p2);
    return r_eax;
}
