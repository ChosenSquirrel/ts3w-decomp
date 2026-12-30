#include <stdint.h>
extern "C" unsigned __cdecl sub_00F2CB80(unsigned);

extern "C" __attribute__((no_stack_protector)) void __cdecl sub_00F2C610(volatile unsigned a1) {
    unsigned r_eax;
    unsigned r_edx;
    unsigned r_esi;
    r_esi = a1;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    r_eax = *(const volatile unsigned*)((uintptr_t)r_esi + 0x244u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (__builtin_expect(((r_eax) == 0), 0)) goto L_18;
    unsigned p1 = r_eax;
    r_eax = sub_00F2CB80(p1);
    L_18:
    r_eax = *(const volatile unsigned*)((uintptr_t)r_esi + 0x24Cu);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (__builtin_expect(((r_eax) == 0), 0)) goto L_2B;
    unsigned p2 = r_eax;
    r_eax = sub_00F2CB80(p2);
    L_2B:
    r_eax = *(const volatile unsigned*)((uintptr_t)r_esi + 0x248u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (__builtin_expect(((r_eax) == 0), 0)) goto L_3E;
    unsigned p3 = r_eax;
    r_eax = sub_00F2CB80(p3);
    L_3E:
    *(volatile unsigned*)((uintptr_t)r_esi + 0x244u) = 0u;
    *(volatile unsigned*)((uintptr_t)r_esi + 0x24Cu) = 0u;
    *(volatile unsigned*)((uintptr_t)r_esi + 0x248u) = 0u;
    return;
}
