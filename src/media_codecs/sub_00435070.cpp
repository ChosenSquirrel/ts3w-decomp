#include <stdint.h>
extern "C" unsigned __cdecl sub_0043B8A0(unsigned);
extern "C" unsigned __cdecl sub_00436920(unsigned, unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __cdecl sub_00435070(volatile unsigned a1, volatile unsigned a2) {
    unsigned r_eax;
    unsigned r_edx;
    unsigned r_esi;
    r_esi = a1;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    if (__builtin_expect((((*(const unsigned char*)((uintptr_t)r_esi + 0x6Cu)) & (0x40u)) != 0), 0)) goto L_14;
    unsigned p1 = r_esi;
    r_eax = sub_0043B8A0(p1);
    L_14:
    r_eax = a2;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    unsigned p2 = r_eax;
    unsigned p3 = r_esi;
    r_eax = sub_00436920(p3, p2);
    return r_eax;
}
