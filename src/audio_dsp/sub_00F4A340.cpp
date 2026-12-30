#include <stdint.h>
extern "C" unsigned __thiscall sub_00F49C70(char*);

extern "C" __attribute__((no_stack_protector)) unsigned __cdecl sub_00F4A340(volatile unsigned a1, volatile unsigned a2) {
    unsigned r_eax;
    unsigned r_ecx;
    unsigned r_edx;
    r_eax = a2;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_ecx = a1;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = sub_00F49C70((char*)r_ecx);
    if (__builtin_expect(((unsigned)(*(const unsigned*)((uintptr_t)r_eax + 8u)) == (unsigned)(8u)), 0)) goto L_16;
    r_eax = 0;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
    L_16:
    r_eax = *(const volatile unsigned*)((uintptr_t)r_eax);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
