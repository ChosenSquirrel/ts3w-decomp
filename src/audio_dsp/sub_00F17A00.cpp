#include <stdint.h>
extern "C" __attribute__((target("tune=slm"), no_stack_protector)) unsigned __thiscall sub_00F17A00(char* a0, volatile unsigned a1) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    unsigned r_edx;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x22Cu);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_eax = r_eax + (-0x1);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_edx = 0;
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    if (__builtin_expect(((unsigned)(r_eax) > (unsigned)(2u)), 0)) goto L_2F;
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_ecx + 0xB8u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_edx = a1;
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    r_eax = *(const volatile unsigned*)((uintptr_t)r_eax + 0x30u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    unsigned p1 = r_edx;
    using F2 = unsigned (__thiscall*)(char*, unsigned);
    r_eax = ((F2)r_eax)((char*)r_ecx, p1);
    r_edx = *(const volatile unsigned*)((uintptr_t)r_eax);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    r_ecx = r_eax;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = *(const volatile unsigned*)((uintptr_t)r_edx);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    using F3 = unsigned (__thiscall*)(char*);
    r_eax = ((F3)r_eax)((char*)r_ecx);
    r_eax = *(const volatile unsigned*)((uintptr_t)r_eax);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
    L_2F:
    r_eax = *(const volatile unsigned*)((uintptr_t)r_edx);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
