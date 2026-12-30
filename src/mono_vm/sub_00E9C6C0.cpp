#include <stdint.h>
extern "C" unsigned __cdecl sub_00E46B10(unsigned, unsigned, unsigned, unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __cdecl sub_00E9C6C0(volatile unsigned a1) {
    unsigned r_eax;
    unsigned r_ecx;
    unsigned r_edx;
    unsigned r_esi;
    r_esi = a1;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    if (__builtin_expect(((unsigned char)(*(const unsigned char*)((uintptr_t)r_esi + 6u)) == (unsigned char)(0x15u)), 0)) goto L_27;
    r_eax = sub_00E46B10(0x108E2F4u, 0x10ECAD8u, 0xDD3u, 0x10ECC98u);
    L_27:
    r_eax = *(const volatile unsigned*)((uintptr_t)r_esi);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_eax + 4u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x14u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_eax = r_eax >> (3u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_eax = r_eax & (1u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
