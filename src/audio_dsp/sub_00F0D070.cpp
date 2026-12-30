#include <stdint.h>
extern "C" unsigned __thiscall sub_00ED7230(char*, unsigned, unsigned);

extern "C" __attribute__((no_stack_protector)) void __cdecl sub_00F0D070(volatile unsigned a1) {
    unsigned r_ecx = 0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    unsigned r_esi = 0;
    r_esi = a1;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    r_eax = *(const volatile unsigned*)((uintptr_t)r_esi + 0x1828u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (((r_eax) == 0)) goto L_31;
    r_ecx = *(const volatile unsigned*)(uintptr_t)0x11FFC28u;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    unsigned p1 = r_eax;
    r_eax = sub_00ED7230((char*)r_ecx, p1, 0u);
    *(volatile unsigned*)((uintptr_t)r_esi + 0x1828u) = 0u;
    *(volatile unsigned*)((uintptr_t)r_esi + 0x182Cu) = 0u;
    L_31:
    return;
}
