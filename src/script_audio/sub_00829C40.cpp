#include <stdint.h>
extern "C" unsigned __thiscall sub_006376B0(char*);
extern "C" unsigned __thiscall sub_006583D0(char*);

extern "C" __attribute__((no_stack_protector)) void __thiscall sub_00829C40(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    unsigned r_ebx = 0;
    unsigned r_esi = 0;
    r_esi = r_ecx;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    r_ebx = 0;
    __asm__ volatile("" : "+b"(r_ebx) : : "memory");
    if (((unsigned char)(*(const unsigned char*)((uintptr_t)r_esi + 0x97Au)) == (unsigned char)((unsigned char)r_ebx))) goto L_66;
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_esi + 0x95Cu);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (((unsigned)(r_ecx) == (unsigned)(r_ebx))) goto L_34;
    r_eax = sub_006376B0((char*)r_ecx);
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_esi + 0x95Cu);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (((unsigned)(r_ecx) == (unsigned)(r_ebx))) goto L_34;
    *(volatile unsigned*)((uintptr_t)r_esi + 0x95Cu) = r_ebx;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_edx = *(const volatile unsigned*)((uintptr_t)r_eax + 4u);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    using F1 = unsigned (__thiscall*)(char*);
    r_eax = ((F1)r_edx)((char*)r_ecx);
    L_34:
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_esi + 0x960u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (((unsigned)(r_ecx) == (unsigned)(r_ebx))) goto L_5A;
    r_eax = sub_006583D0((char*)r_ecx);
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_esi + 0x960u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (((unsigned)(r_ecx) == (unsigned)(r_ebx))) goto L_5A;
    *(volatile unsigned*)((uintptr_t)r_esi + 0x960u) = r_ebx;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_edx = *(const volatile unsigned*)((uintptr_t)r_eax + 4u);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    using F2 = unsigned (__thiscall*)(char*);
    r_eax = ((F2)r_edx)((char*)r_ecx);
    L_5A:
    *(volatile unsigned char*)((uintptr_t)r_esi + 0x974u) = (unsigned char)r_ebx;
    *(volatile unsigned char*)((uintptr_t)r_esi + 0x975u) = (unsigned char)r_ebx;
    L_66:
    *(volatile unsigned char*)((uintptr_t)r_esi + 0x979u) = (unsigned char)r_ebx;
    *(volatile unsigned char*)((uintptr_t)r_esi + 0x97Au) = (unsigned char)r_ebx;
    return;
}
