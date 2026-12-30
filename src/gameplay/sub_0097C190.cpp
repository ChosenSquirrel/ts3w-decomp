#include <stdint.h>
extern "C" unsigned __cdecl sub_00861230(unsigned, unsigned);

extern "C" __attribute__((no_stack_protector)) void __thiscall sub_0097C190(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    unsigned r_esi = 0;
    r_esi = r_ecx;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    r_eax = *(const volatile unsigned*)((uintptr_t)r_esi + 0x730u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (((r_eax) == 0)) goto L_22;
    unsigned p1 = r_eax;
    r_eax = sub_00861230(p1, 0u);
    *(volatile unsigned*)((uintptr_t)r_esi + 0x730u) = 0u;
    L_22:
    return;
}
