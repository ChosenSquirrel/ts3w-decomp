#include <stdint.h>
extern "C" unsigned __cdecl sub_00E46B10(unsigned, unsigned, unsigned, unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __cdecl sub_00E6B690(volatile unsigned a1) {
    unsigned r_eax;
    unsigned r_edx;
    unsigned r_esi;
    r_esi = a1;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    if (__builtin_expect(((unsigned char)(*(const unsigned char*)((uintptr_t)r_esi + 0x10u)) != (unsigned char)(0u)), 0)) goto L_27;
    r_eax = sub_00E46B10(0x108E2F4u, 0x1091DF0u, 0x12E9u, 0x109210Cu);
    L_27:
    r_eax = *(const volatile unsigned*)((uintptr_t)r_esi + 0x5Cu);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
