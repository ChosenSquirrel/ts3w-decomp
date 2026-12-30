#include <stdint.h>
extern "C" unsigned __cdecl sub_00E6EE20(unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __cdecl sub_00E6F5D0(volatile unsigned a1) {
    unsigned r_eax;
    unsigned r_edx;
    unsigned r_esi;
    r_esi = a1;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    if (__builtin_expect((((*(const unsigned char*)((uintptr_t)r_esi + 0x14u)) & (1u)) != 0), 0)) goto L_14;
    unsigned p1 = r_esi;
    r_eax = sub_00E6EE20(p1);
    L_14:
    if (__builtin_expect(((unsigned char)(*(const unsigned char*)((uintptr_t)r_esi + 0x10u)) == (unsigned char)(0u)), 0)) goto L_1E;
    r_eax = 0;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
    L_1E:
    r_eax = *(const volatile unsigned*)((uintptr_t)r_esi + 0x5Cu);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
