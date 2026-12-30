#include <stdint.h>
extern "C" unsigned __thiscall sub_00F49C70(char*);

extern "C" __attribute__((no_stack_protector)) unsigned __cdecl sub_00F4A2E0(volatile unsigned a1, volatile unsigned a2) {
    unsigned r_ecx = 0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    r_eax = a2;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_ecx = a1;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = sub_00F49C70((char*)r_ecx);
    if (((unsigned)(*(const unsigned*)((uintptr_t)r_eax + 8u)) != (unsigned)(6u))) goto L_1F;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_eax);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (((unsigned char)(*(const unsigned char*)((uintptr_t)r_eax + 6u)) == (unsigned char)(0u))) goto L_1F;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_eax + 0x10u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
    L_1F:
    r_eax = 0;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
