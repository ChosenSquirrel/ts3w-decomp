#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __cdecl sub_00421820(volatile unsigned a1, volatile unsigned a2) {
    unsigned r_ecx = 0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    unsigned r_esi = 0;
    r_esi = a1;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    if (((unsigned)(*(const unsigned*)((uintptr_t)r_esi + 0x14u)) != (unsigned)(0u))) goto L_1D;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_esi + 4u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_eax);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    unsigned p1 = r_esi;
    using F2 = unsigned (__cdecl*)(unsigned, unsigned, unsigned);
    r_eax = ((F2)r_ecx)(p1, 0u, 0x1Cu);
    *(volatile unsigned*)((uintptr_t)r_esi + 0x14u) = r_eax;
    L_1D:
    r_eax = *(const volatile unsigned*)((uintptr_t)r_esi + 0x14u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_edx = a2;
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_eax + 8u) = 0x421760u;
    *(volatile unsigned*)((uintptr_t)r_eax + 0xCu) = 0x421790u;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x10u) = 0x4217E0u;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x14u) = r_edx;
    return r_eax;
}
