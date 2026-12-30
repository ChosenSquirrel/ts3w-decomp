#include <stdint.h>
extern "C" unsigned __cdecl sub_007B0F80(unsigned, unsigned);

extern "C" __attribute__((no_stack_protector)) void __thiscall sub_007B1D40(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx + 8u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (((r_eax) == 0)) goto L_1E;
    if (((unsigned)(*(const unsigned*)((uintptr_t)r_eax + 0x10u)) == (unsigned)(1u))) goto L_1E;
    r_ecx = r_ecx + (0x30u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    unsigned p1 = r_ecx;
    r_eax = sub_007B0F80(p1, 0x101606Cu);
    L_1E:
    return;
}
