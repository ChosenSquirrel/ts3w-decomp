#include <stdint.h>
extern "C" unsigned __thiscall sub_00502FA0(char*);
extern "C" unsigned __cdecl sub_004E3F70(unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_00504510(char* a0, volatile unsigned a1) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    unsigned r_edx;
    unsigned r_esi;
    r_esi = r_ecx;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    bool cc1 = ((unsigned)(*(const unsigned*)((uintptr_t)r_esi + 8u)) == (unsigned)(0xFFFFFFFFu));
    *(volatile unsigned*)((uintptr_t)r_esi) = 0xFB9C90u;
    if (__builtin_expect(cc1, 0)) goto L_1A;
    if (__builtin_expect(((unsigned char)(*(const unsigned char*)((uintptr_t)r_esi + 0x7Au)) != (unsigned char)(0u)), 0)) goto L_1A;
    r_eax = sub_00502FA0((char*)r_ecx);
    L_1A:
    bool cc2 = (((*(const unsigned char*)&a1) & (1u)) == 0);
    *(volatile unsigned*)((uintptr_t)r_esi) = 0xFB9B80u;
    if (__builtin_expect(cc2, 0)) goto L_30;
    unsigned p3 = r_esi;
    r_eax = sub_004E3F70(p3);
    L_30:
    r_eax = r_esi;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
