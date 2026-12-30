#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) void __thiscall sub_006DB9F0(char* a0, volatile unsigned a1) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    unsigned r_edx;
    unsigned r_esi;
    r_esi = r_ecx;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    r_ecx = *(const volatile unsigned*)(uintptr_t)0x11D3C84u;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (__builtin_expect(((r_ecx) == 0), 0)) goto L_1A;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_edx = *(const volatile unsigned*)((uintptr_t)r_eax + 0x3Cu);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    unsigned p1 = r_esi;
    using F2 = unsigned (__thiscall*)(char*, unsigned, unsigned);
    r_eax = ((F2)r_edx)((char*)r_ecx, p1, 0xD4B150u);
    L_1A:
    r_eax = *(const volatile unsigned*)((uintptr_t)r_esi);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (__builtin_expect(((r_eax) == 0), 0)) goto L_40;
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_esi);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (__builtin_expect(((((unsigned char)r_ecx) & (3u)) != 0), 0)) goto L_4A;
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_esi);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_edx = *(const volatile unsigned*)((uintptr_t)r_ecx);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    r_eax = *(const volatile unsigned*)((uintptr_t)r_edx + 4u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    using F3 = unsigned (__thiscall*)(char*);
    r_eax = ((F3)r_eax)((char*)r_ecx);
    r_ecx = a1;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_esi) = 0u;
    *(volatile unsigned*)((uintptr_t)r_esi) = r_ecx;
    __asm__ volatile("#1");
    return;
    L_40:
    r_edx = a1;
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_esi) = r_edx;
    __asm__ volatile("#2");
    return;
    L_4A:
    r_eax = a1;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_esi) = r_eax;
    __asm__ volatile("#3");
    return;
}
