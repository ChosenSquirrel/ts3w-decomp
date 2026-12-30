#include <stdint.h>
extern "C" unsigned __thiscall sub_00D1B5D0(char*);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_00D1B6A0(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    unsigned r_esi = 0;
    r_esi = r_ecx;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    if (((unsigned)(*(const unsigned*)((uintptr_t)r_esi + 0x68u)) == (unsigned)(0u))) goto L_15;
    r_eax = sub_00D1B5D0((char*)r_ecx);
    *(volatile unsigned*)((uintptr_t)r_esi + 0x68u) = 0u;
    L_15:
    r_eax = 0;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
