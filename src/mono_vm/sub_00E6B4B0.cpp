#include <stdint.h>
extern "C" __attribute__((minsize, no_stack_protector)) void __cdecl sub_00E6B4B0(unsigned a1, unsigned a2, unsigned a3) {
    unsigned r_ecx = 0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    unsigned r_esi = 0;
    r_esi = a3;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    if (((unsigned)(*(const unsigned*)((uintptr_t)r_esi + 4u)) != (unsigned)(0u))) goto L_27;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_esi);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_ecx = a1;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    using F1 = unsigned (__cdecl*)(unsigned, unsigned);
    r_eax = (*(F1*)(uintptr_t)0xF95688u)(r_ecx, r_eax);
    if (((r_eax) != 0)) goto L_27;
    r_edx = a2;
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_esi + 4u) = r_edx;
    L_27:
    return;
}
