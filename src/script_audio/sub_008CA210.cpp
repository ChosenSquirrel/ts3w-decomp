#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) void __thiscall sub_008CA210(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    unsigned r_esi = 0;
    r_esi = r_ecx;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    if (((unsigned char)(*(const unsigned char*)((uintptr_t)r_esi + 0x14u)) == (unsigned char)(0u))) goto L_12;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_esi);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_edx = *(const volatile unsigned*)((uintptr_t)r_eax + 0xCu);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    using F1 = unsigned (__thiscall*)(char*, unsigned);
    r_eax = ((F1)r_edx)((char*)r_ecx, 1u);
    L_12:
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_esi + 0x90u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (((r_ecx) == 0)) goto L_3E;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_edx = *(const volatile unsigned*)((uintptr_t)r_eax + 0xCu);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    using F2 = unsigned (__thiscall*)(char*);
    r_eax = ((F2)r_edx)((char*)r_ecx);
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_esi + 0x90u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (((r_ecx) == 0)) goto L_3E;
    *(volatile unsigned*)((uintptr_t)r_esi + 0x90u) = 0u;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_edx = *(const volatile unsigned*)((uintptr_t)r_eax + 4u);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    using F3 = unsigned (__thiscall*)(char*);
    r_eax = ((F3)r_edx)((char*)r_ecx);
    L_3E:
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_esi + 0x94u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (((r_ecx) == 0)) goto L_5A;
    *(volatile unsigned*)((uintptr_t)r_esi + 0x94u) = 0u;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_edx = *(const volatile unsigned*)((uintptr_t)r_eax + 0xCu);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    using F4 = void (__thiscall*)(char*);
    ((F4)r_edx)((char*)r_ecx);
    return;
    L_5A:
    return;
}
