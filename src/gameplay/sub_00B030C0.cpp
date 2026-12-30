#include <stdint.h>
extern "C" unsigned __thiscall sub_00AB21A0(char*);
extern "C" unsigned __thiscall sub_00AB55C0(char*);

extern "C" __attribute__((no_stack_protector)) unsigned __cdecl sub_00B030C0(volatile unsigned a1) {
    unsigned r_eax;
    unsigned r_ecx;
    unsigned r_edx;
    unsigned r_esi;
    r_esi = a1;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    if (__builtin_expect(((r_esi) == 0), 0)) goto L_2D;
    r_eax = sub_00AB21A0((char*)r_ecx);
    if (__builtin_expect((((unsigned char)r_eax) == 0), 0)) goto L_26;
    if (__builtin_expect(((unsigned)(*(const unsigned*)((uintptr_t)r_esi + 0x2E8u)) != (unsigned)(0u)), 0)) goto L_2D;
    r_ecx = r_esi;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = sub_00AB55C0((char*)r_ecx);
    if (__builtin_expect((((unsigned char)r_eax) != 0), 0)) goto L_2D;
    L_26:
    r_eax = 1u;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
    L_2D:
    r_eax = 0;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
