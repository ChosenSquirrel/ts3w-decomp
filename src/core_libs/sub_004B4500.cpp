#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) void __thiscall sub_004B4500(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    unsigned r_esi = 0;
    r_eax = r_ecx;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_esi = *(const volatile unsigned*)((uintptr_t)r_eax + 0xCu);
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_eax + 8u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = *(const volatile unsigned*)((uintptr_t)r_eax + 0x10u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_edx = *(const volatile unsigned*)((uintptr_t)r_ecx);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    r_edx = *(const volatile unsigned*)((uintptr_t)r_edx + 8u);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    using F1 = unsigned (__thiscall*)(char*, unsigned, unsigned, unsigned);
    r_eax = ((F1)r_edx)((char*)r_ecx, 0x38u, r_eax, r_esi);
    r_ecx = (unsigned)((uintptr_t)r_eax + 8u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_edx = 0;
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    if (((unsigned)(r_ecx) == (unsigned)(r_edx))) goto L_58;
    *(volatile unsigned*)((uintptr_t)r_ecx + 0xCu) = r_edx;
    *(volatile unsigned*)((uintptr_t)r_ecx + 0x10u) = r_edx;
    *(volatile unsigned*)((uintptr_t)r_ecx + 0x14u) = 0xFB2FF8u;
    r_esi = 0x11C7E54u;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_ecx) = r_esi;
    *(volatile unsigned*)((uintptr_t)r_ecx + 4u) = r_esi;
    *(volatile unsigned*)((uintptr_t)r_ecx + 8u) = 0x11C7E55u;
    *(volatile unsigned*)((uintptr_t)r_ecx + 0x24u) = r_edx;
    *(volatile unsigned*)((uintptr_t)r_ecx + 0x28u) = r_edx;
    *(volatile unsigned*)((uintptr_t)r_ecx + 0x2Cu) = 0xFB2FF8u;
    *(volatile unsigned*)((uintptr_t)r_ecx + 0x18u) = r_esi;
    *(volatile unsigned*)((uintptr_t)r_ecx + 0x1Cu) = r_esi;
    *(volatile unsigned*)((uintptr_t)r_ecx + 0x20u) = 0x11C7E55u;
    L_58:
    return;
}
