#include <stdint.h>
extern "C" unsigned __thiscall sub_00AB55C0(char*);

extern "C" __attribute__((no_stack_protector)) unsigned __cdecl sub_00B03090(volatile unsigned a1) {
    unsigned r_eax;
    unsigned r_ecx;
    unsigned r_edx;
    r_ecx = a1;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (__builtin_expect(((r_ecx) == 0), 0)) goto L_20;
    if (__builtin_expect(((unsigned)(*(const unsigned*)((uintptr_t)r_ecx + 0x2E8u)) != (unsigned)(0u)), 0)) goto L_20;
    r_eax = sub_00AB55C0((char*)r_ecx);
    if (__builtin_expect((((unsigned char)r_eax) != 0), 0)) goto L_20;
    r_eax = 1u;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
    L_20:
    r_eax = 0;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
