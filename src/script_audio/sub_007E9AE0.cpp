#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) void __thiscall sub_007E9AE0(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    unsigned r_ebx = 0;
    unsigned r_esi = 0;
    r_esi = r_ecx;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_esi + 0x24u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_ebx = 0;
    __asm__ volatile("" : "+b"(r_ebx) : : "memory");
    if (((unsigned)(r_ecx) == (unsigned)(r_ebx))) goto L_15;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_edx = *(const volatile unsigned*)((uintptr_t)r_eax);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    using F1 = unsigned (__thiscall*)(char*, unsigned);
    r_eax = ((F1)r_edx)((char*)r_ecx, 1u);
    L_15:
    *(volatile unsigned char*)((uintptr_t)r_esi + 8u) = (unsigned char)r_ebx;
    *(volatile unsigned*)((uintptr_t)r_esi + 0x24u) = r_ebx;
    return;
}
