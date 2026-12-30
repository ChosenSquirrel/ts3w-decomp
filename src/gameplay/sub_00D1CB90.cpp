#include <stdint.h>
extern "C" unsigned __thiscall sub_00B55470(char*);
extern "C" unsigned __cdecl sub_00CA76B0(unsigned, unsigned);
extern "C" unsigned __thiscall sub_00B485E0(char*);
extern "C" unsigned __thiscall sub_00A8C700(char*);

extern "C" __attribute__((no_stack_protector)) void __thiscall sub_00D1CB90(char* a0, volatile unsigned a1) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    unsigned r_edx;
    unsigned r_esi;
    r_esi = r_ecx;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    r_eax = *(const volatile unsigned*)((uintptr_t)r_esi + 0x50u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (((r_eax) == 0)) goto L_54;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_eax + 0x2BCu);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (((r_eax) == 0)) goto L_1B;
    r_ecx = r_eax;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = sub_00B55470((char*)r_ecx);
    L_1B:
    if (((unsigned char)(*(const unsigned char*)&a1) == (unsigned char)(0u))) goto L_30;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_esi + 0x50u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    unsigned p1 = r_eax;
    r_eax = sub_00CA76B0(p1, 1u);
    L_30:
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_esi + 0x50u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x298u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (((r_ecx) == 0)) goto L_42;
    r_eax = sub_00B485E0((char*)r_ecx);
    L_42:
    r_edx = *(const volatile unsigned*)((uintptr_t)r_esi + 0x50u);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_edx + 0x290u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (((r_ecx) == 0)) goto L_54;
    r_eax = sub_00A8C700((char*)r_ecx);
    L_54:
    return;
}
