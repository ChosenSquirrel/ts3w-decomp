#include <stdint.h>
extern "C" unsigned __cdecl sub_00F0ED00(unsigned, unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __cdecl sub_00F10550(volatile unsigned a1) {
    unsigned r_eax;
    unsigned r_edx;
    unsigned r_esi;
    r_esi = a1;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    r_eax = *(const volatile unsigned*)((uintptr_t)r_esi + 0xA8u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    unsigned p1 = r_eax;
    r_eax = sub_00F0ED00(p1, 0u);
    *(volatile unsigned*)((uintptr_t)r_esi + 0xCu) = 1u;
    r_eax = 0;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
