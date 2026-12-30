#include <stdint.h>
extern "C" __attribute__((target("tune=slm"), no_stack_protector)) void __cdecl sub_004F3CA0(volatile unsigned a1) {
    unsigned r_eax;
    unsigned r_ecx;
    r_eax = a1;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_ecx = (unsigned)(*(const unsigned char*)((uintptr_t)r_eax));
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = (unsigned)(*(const unsigned char*)((uintptr_t)r_ecx + 0xFB9548u));
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (__builtin_expect(((r_eax) != 0), 0)) goto L_13;
    __asm__ volatile("#1");
    return;
    L_13:
    r_eax = r_eax + (-0x1);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    __asm__ volatile("#2");
    return;
}
