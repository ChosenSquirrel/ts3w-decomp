#include <stdint.h>
extern "C" unsigned __cdecl sub_00EBC180(unsigned, unsigned);

extern "C" __attribute__((no_stack_protector)) void __cdecl sub_00EA1680(volatile unsigned a1, volatile unsigned a2) {
    unsigned r_eax;
    unsigned r_ecx;
    unsigned r_edx;
    unsigned r_esi;
    r_esi = a2;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    if (__builtin_expect(((unsigned)(*(const unsigned*)((uintptr_t)r_esi + 8u)) != (unsigned)(0u)), 0)) goto L_26;
    r_eax = a1;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (__builtin_expect(((unsigned)(r_eax) == (unsigned)(*(const unsigned*)((uintptr_t)r_esi))), 0)) goto L_26;
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_esi + 4u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_edx = *(const volatile unsigned*)((uintptr_t)r_eax + 0x3Cu);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    unsigned p1 = r_ecx;
    unsigned p2 = r_edx;
    r_eax = sub_00EBC180(p2, p1);
    *(volatile unsigned*)((uintptr_t)r_esi + 8u) = r_eax;
    L_26:
    return;
}
