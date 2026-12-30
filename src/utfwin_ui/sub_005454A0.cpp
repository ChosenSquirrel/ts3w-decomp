#include <stdint.h>
extern "C" void __thiscall sub_00515750(char*);

extern "C" __attribute__((minsize, no_stack_protector)) void __thiscall sub_005454A0(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    unsigned r_ebx = 0;
    unsigned r_esi = 0;
    r_esi = r_ecx;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_esi + 0x348u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_ebx = 0;
    __asm__ volatile("" : "+b"(r_ebx) : : "memory");
    if (((unsigned)(r_ecx) == (unsigned)(r_ebx))) goto L_1D;
    *(volatile unsigned*)((uintptr_t)r_esi + 0x348u) = r_ebx;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_edx = *(const volatile unsigned*)((uintptr_t)r_eax + 4u);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    using F1 = unsigned (__thiscall*)(char*);
    r_eax = ((F1)r_edx)((char*)r_ecx);
    L_1D:
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_esi + 0x34Cu);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (((unsigned)(r_ecx) == (unsigned)(r_ebx))) goto L_34;
    *(volatile unsigned*)((uintptr_t)r_esi + 0x34Cu) = r_ebx;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_edx = *(const volatile unsigned*)((uintptr_t)r_eax + 4u);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    using F2 = unsigned (__thiscall*)(char*);
    r_eax = ((F2)r_edx)((char*)r_ecx);
    L_34:
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_esi + 0x334u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (((unsigned)(r_ecx) == (unsigned)(r_ebx))) goto L_4B;
    *(volatile unsigned*)((uintptr_t)r_esi + 0x334u) = r_ebx;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_edx = *(const volatile unsigned*)((uintptr_t)r_eax + 4u);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    using F3 = unsigned (__thiscall*)(char*);
    r_eax = ((F3)r_edx)((char*)r_ecx);
    L_4B:
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_esi + 0x338u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (((unsigned)(r_ecx) == (unsigned)(r_ebx))) goto L_62;
    *(volatile unsigned*)((uintptr_t)r_esi + 0x338u) = r_ebx;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_edx = *(const volatile unsigned*)((uintptr_t)r_eax + 4u);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    using F4 = unsigned (__thiscall*)(char*);
    r_eax = ((F4)r_edx)((char*)r_ecx);
    L_62:
    *(volatile unsigned char*)((uintptr_t)r_esi + 0x254u) = (unsigned char)r_ebx;
    r_ecx = r_esi;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    sub_00515750((char*)r_ecx);
    return;
}
