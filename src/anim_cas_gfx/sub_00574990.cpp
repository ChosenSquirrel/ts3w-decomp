#include <stdint.h>
extern "C" unsigned __thiscall sub_00574500(char*, unsigned, unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_00574990(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    unsigned r_edx;
    unsigned r_esi;
    r_esi = r_ecx;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    if (__builtin_expect((((*(const unsigned char*)((uintptr_t)r_esi + 0x50u)) & (1u)) != 0), 0)) goto L_1A;
    r_eax = (unsigned)(*(const unsigned short*)((uintptr_t)r_esi + 0x52u));
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    unsigned p1 = r_eax;
    r_eax = sub_00574500((char*)r_ecx, 0u, p1);
    *(volatile unsigned short*)((uintptr_t)r_esi + 0x50u) |= 1u;
    L_1A:
    return r_eax;
}
