#include <stdint.h>
extern "C" unsigned __thiscall sub_00619A90(char*);

extern "C" __attribute__((minsize, no_stack_protector)) void __thiscall sub_00D646D0(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    unsigned r_ebx = 0;
    unsigned r_esi = 0;
    r_esi = r_ecx;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    r_ebx = 0;
    __asm__ volatile("" : "+b"(r_ebx) : : "memory");
    if (((unsigned char)(*(const unsigned char*)((uintptr_t)r_esi + 0x44u)) == (unsigned char)((unsigned char)r_ebx))) goto L_27;
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_esi + 0x3Cu);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_edx = *(const volatile unsigned*)((uintptr_t)r_eax + 0x10u);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    using F1 = unsigned (__thiscall*)(char*);
    r_eax = ((F1)r_edx)((char*)r_ecx);
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_esi + 0x38u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = sub_00619A90((char*)r_ecx);
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_esi + 0x40u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_edx = *(const volatile unsigned*)((uintptr_t)r_eax + 0x10u);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    using F2 = unsigned (__thiscall*)(char*);
    r_eax = ((F2)r_edx)((char*)r_ecx);
    L_27:
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_esi + 0x3Cu);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (((unsigned)(r_ecx) == (unsigned)(r_ebx))) goto L_38;
    *(volatile unsigned*)((uintptr_t)r_esi + 0x3Cu) = r_ebx;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_edx = *(const volatile unsigned*)((uintptr_t)r_eax + 8u);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    using F3 = unsigned (__thiscall*)(char*);
    r_eax = ((F3)r_edx)((char*)r_ecx);
    L_38:
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_esi + 0x38u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (((unsigned)(r_ecx) == (unsigned)(r_ebx))) goto L_49;
    *(volatile unsigned*)((uintptr_t)r_esi + 0x38u) = r_ebx;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_edx = *(const volatile unsigned*)((uintptr_t)r_eax + 8u);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    using F4 = unsigned (__thiscall*)(char*);
    r_eax = ((F4)r_edx)((char*)r_ecx);
    L_49:
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_esi + 0x40u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (((unsigned)(r_ecx) == (unsigned)(r_ebx))) goto L_5A;
    *(volatile unsigned*)((uintptr_t)r_esi + 0x40u) = r_ebx;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_edx = *(const volatile unsigned*)((uintptr_t)r_eax + 8u);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    using F5 = unsigned (__thiscall*)(char*);
    r_eax = ((F5)r_edx)((char*)r_ecx);
    L_5A:
    *(volatile unsigned char*)((uintptr_t)r_esi + 0x44u) = (unsigned char)r_ebx;
    return;
}
