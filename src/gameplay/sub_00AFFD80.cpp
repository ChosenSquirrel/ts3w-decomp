#include <stdint.h>
extern "C" unsigned __thiscall sub_00AB55C0(char*);

extern "C" __attribute__((no_stack_protector)) unsigned __cdecl sub_00AFFD80(unsigned a1) {
    unsigned r_ecx = 0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    r_ecx = a1;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (((r_ecx) == 0)) goto L_20;
    if (((unsigned)(*(const unsigned*)((uintptr_t)r_ecx + 0x2E8u)) != (unsigned)(0u))) goto L_1A;
    r_eax = sub_00AB55C0((char*)r_ecx);
    if ((((unsigned char)r_eax) == 0)) goto L_20;
    L_1A:
    r_eax = 1u;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
    L_20:
    r_eax = 0;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
