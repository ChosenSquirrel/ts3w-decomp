#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) void __thiscall sub_009F5440(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    unsigned r_esi = 0;
    r_esi = r_ecx;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    r_eax = *(const volatile unsigned*)((uintptr_t)r_esi + 8u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (((r_eax) == 0)) goto L_24;
    unsigned p1 = r_eax;
    using F2 = unsigned (__stdcall*)(unsigned, unsigned);
    r_eax = (*(F2*)(uintptr_t)0xF95984u)(p1, 0u);
    r_eax = *(const volatile unsigned*)((uintptr_t)r_esi + 8u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    unsigned p3 = r_eax;
    using F4 = unsigned (__stdcall*)(unsigned);
    r_eax = (*(F4*)(uintptr_t)0xF95960u)(p3);
    *(volatile unsigned*)((uintptr_t)r_esi + 8u) = 0u;
    L_24:
    return;
}
