#include <stdint.h>
extern "C" unsigned __thiscall sub_00613F30(char*);
extern "C" unsigned __thiscall sub_0060EFE0(char*, unsigned);
extern "C" unsigned __thiscall sub_004E5920(char*, unsigned);

extern "C" __attribute__((no_stack_protector)) void __thiscall sub_00619E10(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    unsigned r_esi = 0;
    r_esi = r_ecx;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    r_ecx = (unsigned)((uintptr_t)r_esi + 8u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = sub_00613F30((char*)r_ecx);
    if (((unsigned)(*(const unsigned*)((uintptr_t)r_esi + 0x14u)) == (unsigned)(0u))) goto L_2F;
    r_ecx = *(const volatile unsigned*)(uintptr_t)0x11CECC8u;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    unsigned p1 = r_esi;
    r_eax = sub_0060EFE0((char*)r_ecx, p1);
    r_eax = *(const volatile unsigned*)((uintptr_t)r_esi + 0x14u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_eax);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_edx = *(const volatile unsigned*)((uintptr_t)r_ecx + 8u);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    unsigned p2 = r_eax;
    using F3 = unsigned (__thiscall*)(char*, unsigned);
    r_eax = ((F3)r_edx)((char*)r_ecx, p2);
    *(volatile unsigned*)((uintptr_t)r_esi + 0x14u) = 0u;
    L_2F:
    r_eax = *(const volatile unsigned*)((uintptr_t)r_esi + 0x18u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (((r_eax) == 0)) goto L_50;
    r_ecx = *(const volatile unsigned*)(uintptr_t)0x11CB864u;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    unsigned p4 = r_eax;
    r_eax = sub_004E5920((char*)r_ecx, p4);
    *(volatile unsigned*)((uintptr_t)r_esi + 0x18u) = 0u;
    *(volatile unsigned*)((uintptr_t)r_esi + 0x20u) = 0u;
    L_50:
    return;
}
