#include <stdint.h>
extern "C" unsigned __cdecl sub_00A34930(unsigned, unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_00A1A6E0(char* a0, volatile unsigned a1) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    unsigned r_edx;
    if (__builtin_expect(((unsigned)(*(const unsigned*)((uintptr_t)r_ecx + 0x64u)) != (unsigned)(0u)), 0)) goto L_29;
    if (__builtin_expect(((unsigned)(*(const unsigned*)((uintptr_t)r_ecx + 0x68u)) != (unsigned)(0u)), 0)) goto L_29;
    if (__builtin_expect(((unsigned)(*(const unsigned*)((uintptr_t)r_ecx + 0x6Cu)) != (unsigned)(0u)), 0)) goto L_29;
    if (__builtin_expect(((unsigned)(*(const unsigned*)((uintptr_t)r_ecx + 0x60u)) != (unsigned)(0u)), 0)) goto L_29;
    if (__builtin_expect(((unsigned)(*(const unsigned*)((uintptr_t)r_ecx + 0x70u)) != (unsigned)(0u)), 0)) goto L_29;
    if (__builtin_expect(((unsigned)(*(const unsigned*)((uintptr_t)r_ecx + 0x5Cu)) != (unsigned)(0u)), 0)) goto L_29;
    r_eax = 0;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
    L_29:
    r_eax = a1;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_ecx = r_ecx + (0x5Cu);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    unsigned p1 = r_ecx;
    unsigned p2 = r_eax;
    r_eax = sub_00A34930(p2, p1);
    return r_eax;
}
