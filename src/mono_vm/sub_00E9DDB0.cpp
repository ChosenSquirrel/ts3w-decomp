#include <stdint.h>
extern "C" unsigned __cdecl sub_00E45D10(unsigned);

extern "C" __attribute__((no_stack_protector)) void __cdecl sub_00E9DDB0(volatile unsigned a1) {
    unsigned r_eax;
    unsigned r_edx;
    unsigned r_esi;
    r_esi = a1;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    if (__builtin_expect(((r_esi) == 0), 0)) goto L_20;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_esi + 0xCu);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (__builtin_expect(((r_eax) == 0), 0)) goto L_20;
    unsigned p1 = r_eax;
    r_eax = sub_00E45D10(p1);
    *(volatile unsigned*)((uintptr_t)r_esi + 0xCu) = 0u;
    L_20:
    return;
}
