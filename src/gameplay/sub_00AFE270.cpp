#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __cdecl sub_00AFE270(volatile unsigned a1) {
    unsigned r_eax;
    r_eax = a1;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (__builtin_expect(((r_eax) == 0), 0)) goto L_1B;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_eax + 0x98u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_eax = r_eax >> (0x13u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (__builtin_expect(((((unsigned char)r_eax) & (1u)) == 0), 0)) goto L_1B;
    r_eax = 1u;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
    L_1B:
    r_eax = 0;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
