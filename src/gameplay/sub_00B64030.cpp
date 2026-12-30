#include <stdint.h>
extern "C" unsigned __cdecl sub_004E3F70(unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_00B64030(char* a0, volatile unsigned a1) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    unsigned r_edx;
    unsigned r_esi;
    r_esi = r_ecx;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    r_ecx = 0;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    bool cc1 = ((unsigned)(*(const unsigned*)((uintptr_t)r_esi + 4u)) == (unsigned)(r_ecx));
    *(volatile unsigned*)((uintptr_t)r_esi) = 0x106E20Cu;
    if (__builtin_expect(cc1, 0)) goto L_16;
    *(volatile unsigned*)((uintptr_t)r_esi + 4u) = r_ecx;
    *(volatile unsigned*)((uintptr_t)r_esi + 8u) = r_ecx;
    L_16:
    r_eax = *(const volatile unsigned*)((uintptr_t)r_esi + 0x10u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (__builtin_expect(((unsigned)(r_eax) == (unsigned)(r_ecx)), 0)) goto L_26;
    unsigned p2 = r_eax;
    r_eax = sub_004E3F70(p2);
    L_26:
    bool cc3 = (((*(const unsigned char*)&a1) & (1u)) == 0);
    *(volatile unsigned*)((uintptr_t)r_esi) = 0x112CA7Cu;
    if (__builtin_expect(cc3, 0)) goto L_3C;
    unsigned p4 = r_esi;
    r_eax = sub_004E3F70(p4);
    L_3C:
    r_eax = r_esi;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
