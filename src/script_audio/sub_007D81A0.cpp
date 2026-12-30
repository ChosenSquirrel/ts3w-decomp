#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_007D81A0(char* a0, volatile unsigned a1, volatile unsigned a2) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    unsigned r_ebx = 0;
    unsigned r_esi = 0;
    r_esi = r_ecx;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_esi + 4u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_ebx = 0;
    __asm__ volatile("" : "+b"(r_ebx) : : "memory");
    if (((unsigned)(r_ecx) == (unsigned)(r_ebx))) goto L_27;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_edx = *(const volatile unsigned*)((uintptr_t)r_eax + 0x20u);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    using F1 = unsigned (__thiscall*)(char*);
    r_eax = ((F1)r_edx)((char*)r_ecx);
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_esi + 4u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_edx = *(const volatile unsigned*)((uintptr_t)r_eax + 8u);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    using F2 = unsigned (__thiscall*)(char*);
    r_eax = ((F2)r_edx)((char*)r_ecx);
    *(volatile unsigned*)((uintptr_t)r_esi + 4u) = r_ebx;
    *(volatile unsigned*)((uintptr_t)r_esi + 8u) = r_ebx;
    *(volatile unsigned char*)((uintptr_t)r_esi + 0x15u) = (unsigned char)r_ebx;
    L_27:
    r_eax = a2;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_ecx = a1;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_esi + 8u) = r_ebx;
    *(volatile unsigned*)((uintptr_t)r_esi + 0x10u) = r_eax;
    *(volatile unsigned*)((uintptr_t)r_esi) = r_ecx;
    return r_eax;
}
