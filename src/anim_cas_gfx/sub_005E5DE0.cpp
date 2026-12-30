#include <stdint.h>
extern "C" unsigned __cdecl sub_004E3F70(unsigned);

extern "C" __attribute__((no_stack_protector)) void __thiscall sub_005E5DE0(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    unsigned r_esi = 0;
    r_esi = r_ecx;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    r_eax = *(const volatile unsigned*)((uintptr_t)r_esi + 0x90u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (((r_eax) == 0)) goto L_1E;
    if (((unsigned)(r_eax) == (unsigned)(*(const unsigned*)((uintptr_t)r_esi + 0xA0u)))) goto L_1E;
    unsigned p1 = r_eax;
    r_eax = sub_004E3F70(p1);
    L_1E:
    r_eax = *(const volatile unsigned*)((uintptr_t)r_esi);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (((r_eax) == 0)) goto L_32;
    if (((unsigned)(r_eax) == (unsigned)(*(const unsigned*)((uintptr_t)r_esi + 0x10u)))) goto L_32;
    unsigned p2 = r_eax;
    r_eax = sub_004E3F70(p2);
    L_32:
    return;
}
