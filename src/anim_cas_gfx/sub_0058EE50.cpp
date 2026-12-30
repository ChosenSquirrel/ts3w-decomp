#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) void __thiscall sub_0058EE50(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    unsigned r_esi = 0;
    r_eax = r_ecx;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_ecx = *(const volatile unsigned*)(uintptr_t)0x1151DBCu;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_esi = 0;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    if (((unsigned)(r_ecx) != (unsigned)(r_esi))) goto L_14;
    r_ecx = 0xF98974u;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    L_14:
    *(volatile unsigned*)((uintptr_t)r_eax + 0xCu) = r_ecx;
    r_edx = 0x11C7E54u;
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_eax) = r_edx;
    *(volatile unsigned*)((uintptr_t)r_eax + 4u) = r_edx;
    *(volatile unsigned*)((uintptr_t)r_eax + 8u) = 0x11C7E55u;
    r_ecx = *(const volatile unsigned*)(uintptr_t)0x1151DBCu;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (((unsigned)(r_ecx) != (unsigned)(r_esi))) goto L_37;
    r_ecx = 0xF98974u;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    L_37:
    *(volatile unsigned*)((uintptr_t)r_eax + 0x1Cu) = r_ecx;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x10u) = r_edx;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x14u) = r_edx;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x18u) = 0x11C7E56u;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x20u) = r_esi;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x24u) = r_esi;
    r_ecx = *(const volatile unsigned*)(uintptr_t)0x1151DBCu;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (((unsigned)(r_ecx) != (unsigned)(r_esi))) goto L_5C;
    r_ecx = 0xF98974u;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    L_5C:
    *(volatile unsigned*)((uintptr_t)r_eax + 0x2Cu) = r_esi;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x30u) = r_esi;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x34u) = r_esi;
    *(volatile unsigned*)((uintptr_t)r_eax + 0x38u) = r_ecx;
    return;
}
