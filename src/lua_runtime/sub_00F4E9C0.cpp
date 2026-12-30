#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) void __thiscall sub_00F4E9C0(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    unsigned r_esi = 0;
    r_esi = r_ecx;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    r_eax = *(const volatile unsigned*)((uintptr_t)r_esi + 4u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (((r_eax) == 0)) goto L_1B;
    using F1 = unsigned (__cdecl*)(unsigned);
    r_eax = (*(F1*)(uintptr_t)0xF956F4u)(r_eax);
    *(volatile unsigned*)((uintptr_t)r_esi + 4u) = 0u;
    L_1B:
    if (((unsigned)(*(const unsigned*)((uintptr_t)r_esi)) == (unsigned)(0u))) goto L_26;
    *(volatile unsigned*)((uintptr_t)r_esi) = 0u;
    L_26:
    return;
}
