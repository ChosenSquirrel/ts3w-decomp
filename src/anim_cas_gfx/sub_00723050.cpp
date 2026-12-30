#include <stdint.h>
extern "C" __attribute__((minsize, no_stack_protector)) void __thiscall sub_00723050(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    unsigned r_esi = 0;
    r_esi = (unsigned)((uintptr_t)r_ecx + 0x10u);
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    r_ecx = *(const volatile unsigned*)(uintptr_t)0x11D3C84u;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (((r_ecx) == 0)) goto L_1B;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_edx = *(const volatile unsigned*)((uintptr_t)r_eax + 0x3Cu);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    unsigned p1 = r_esi;
    using F2 = unsigned (__thiscall*)(char*, unsigned, unsigned);
    r_eax = ((F2)r_edx)((char*)r_ecx, p1, 0xD4B150u);
    L_1B:
    r_eax = *(const volatile unsigned*)((uintptr_t)r_esi);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (((r_eax) == 0)) goto L_37;
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_esi);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (((((unsigned char)r_ecx) & (3u)) != 0)) goto L_37;
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_esi);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_edx = *(const volatile unsigned*)((uintptr_t)r_ecx);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    r_eax = *(const volatile unsigned*)((uintptr_t)r_edx + 4u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    using F3 = unsigned (__thiscall*)(char*);
    r_eax = ((F3)r_eax)((char*)r_ecx);
    *(volatile unsigned*)((uintptr_t)r_esi) = 0u;
    L_37:
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_esi);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (((r_ecx) == 0)) goto L_70;
    r_ecx = *(const volatile unsigned*)(uintptr_t)0x11D3C84u;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (((r_ecx) == 0)) goto L_54;
    r_edx = *(const volatile unsigned*)((uintptr_t)r_ecx);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    r_eax = *(const volatile unsigned*)((uintptr_t)r_edx + 0x3Cu);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    unsigned p4 = r_esi;
    using F5 = unsigned (__thiscall*)(char*, unsigned, unsigned);
    r_eax = ((F5)r_eax)((char*)r_ecx, p4, 0xD4B150u);
    L_54:
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_esi);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (((r_ecx) == 0)) goto L_70;
    r_edx = *(const volatile unsigned*)((uintptr_t)r_esi);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    if (((((unsigned char)r_edx) & (3u)) != 0)) goto L_70;
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_esi);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_edx = *(const volatile unsigned*)((uintptr_t)r_eax + 4u);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    using F6 = unsigned (__thiscall*)(char*);
    r_eax = ((F6)r_edx)((char*)r_ecx);
    *(volatile unsigned*)((uintptr_t)r_esi) = 0u;
    L_70:
    return;
}
