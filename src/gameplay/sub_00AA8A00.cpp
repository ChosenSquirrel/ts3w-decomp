#include <stdint.h>
extern "C" unsigned __cdecl sub_004E3F70(unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_00AA8A00(char* a0, volatile unsigned a1) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    unsigned r_edx;
    unsigned r_esi;
    r_esi = r_ecx;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    r_eax = 0;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    bool cc1 = ((unsigned)(*(const unsigned*)((uintptr_t)r_esi + 4u)) == (unsigned)(r_eax));
    *(volatile unsigned*)((uintptr_t)r_esi) = 0x1064098u;
    if (__builtin_expect(cc1, 0)) goto L_16;
    *(volatile unsigned*)((uintptr_t)r_esi + 4u) = r_eax;
    *(volatile unsigned*)((uintptr_t)r_esi + 8u) = r_eax;
    L_16:
    bool cc2 = (((*(const unsigned char*)&a1) & (1u)) == 0);
    *(volatile unsigned*)((uintptr_t)r_esi) = 0x112CA7Cu;
    if (__builtin_expect(cc2, 0)) goto L_2C;
    unsigned p3 = r_esi;
    r_eax = sub_004E3F70(p3);
    L_2C:
    r_eax = r_esi;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
