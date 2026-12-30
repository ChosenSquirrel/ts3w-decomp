#include <stdint.h>
extern "C" unsigned __thiscall sub_007FD6E0(char*, unsigned);

extern "C" __attribute__((minsize, no_stack_protector)) unsigned __thiscall sub_007FD890(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    unsigned r_esi = 0;
    r_esi = r_ecx;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    if (((unsigned)(*(const unsigned*)((uintptr_t)r_esi + 0x2Cu)) != (unsigned)(0u))) goto L_1C;
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_esi + 0x34u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (((r_ecx) == 0)) goto L_1C;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_esi + 0x28u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_eax = sub_007FD6E0((char*)r_ecx, r_eax);
    *(volatile unsigned*)((uintptr_t)r_esi + 0x2Cu) = r_eax;
    L_1C:
    r_eax = *(const volatile unsigned*)((uintptr_t)r_esi + 0x2Cu);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
