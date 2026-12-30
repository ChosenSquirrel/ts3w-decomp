#include <stdint.h>
extern "C" unsigned __cdecl sub_004E3F90(unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __thiscall sub_00582520(char*);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_007F3740(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    unsigned r_edx;
    unsigned r_esi;
    r_esi = r_ecx;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    if (__builtin_expect(((unsigned)(*(const unsigned*)((uintptr_t)r_esi + 0xD0u)) != (unsigned)(0u)), 0)) goto L_3E;
    r_eax = sub_004E3F90(0x10u, 0x101EC74u, 0u, 0u, 0u, 0u);
    if (__builtin_expect(((r_eax) == 0), 0)) goto L_36;
    r_ecx = r_eax;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = sub_00582520((char*)r_ecx);
    *(volatile unsigned*)((uintptr_t)r_esi + 0xD0u) = r_eax;
    return r_eax;
    L_36:
    r_eax = 0;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_esi + 0xD0u) = r_eax;
    L_3E:
    r_eax = *(const volatile unsigned*)((uintptr_t)r_esi + 0xD0u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
