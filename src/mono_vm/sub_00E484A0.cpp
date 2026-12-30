#include <stdint.h>
extern "C" unsigned __cdecl sub_00E483E0(unsigned, unsigned, unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __cdecl sub_00E484A0(volatile unsigned a1, volatile unsigned a2) {
    unsigned r_eax;
    unsigned r_edx;
    unsigned r_esi;
    r_esi = a1;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    if (__builtin_expect(((r_esi) != 0), 0)) goto L_27;
    using F1 = unsigned (__cdecl*)(unsigned, unsigned, unsigned, unsigned);
    r_eax = (*(F1*)(uintptr_t)0xF955BCu)(0x108CA30u, 0x108D130u, 0x6Fu, 0x108CE5Cu);
    r_eax = 0;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
    L_27:
    r_eax = a2;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (__builtin_expect(((r_eax) != 0), 0)) goto L_4D;
    using F2 = unsigned (__cdecl*)(unsigned, unsigned, unsigned, unsigned);
    r_eax = (*(F2*)(uintptr_t)0xF955BCu)(0x108CA30u, 0x108D130u, 0x70u, 0x108D150u);
    r_eax = r_esi;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
    L_4D:
    unsigned p3 = r_eax;
    unsigned p4 = r_esi;
    r_eax = sub_00E483E0(p4, p3, 0xFFFFFFFFu);
    return r_eax;
}
