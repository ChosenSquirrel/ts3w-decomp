#include <stdint.h>
extern "C" unsigned __cdecl sub_00E46B10(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00EA40B0(unsigned, unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __cdecl sub_00E64FD0(volatile unsigned a1) {
    unsigned r_eax;
    unsigned r_ecx;
    unsigned r_edx;
    unsigned r_esi;
    r_esi = a1;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    if (__builtin_expect(((r_esi) != 0), 0)) goto L_25;
    r_eax = sub_00E46B10(0x108E2F4u, 0x1090B04u, 0x1BDu, 0x1090C48u);
    L_25:
    if (__builtin_expect(((unsigned)(*(const unsigned*)((uintptr_t)r_esi + 8u)) != (unsigned)(0u)), 0)) goto L_47;
    r_eax = sub_00E46B10(0x108E2F4u, 0x1090B04u, 0x1BEu, 0x1090C54u);
    L_47:
    r_eax = *(const volatile unsigned*)((uintptr_t)r_esi + 8u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_eax + 0x64u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    unsigned p1 = r_ecx;
    unsigned p2 = r_eax;
    r_eax = sub_00EA40B0(p2, p1);
    return r_eax;
}
