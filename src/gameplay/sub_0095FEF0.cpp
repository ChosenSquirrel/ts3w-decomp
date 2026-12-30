#include <stdint.h>
extern "C" unsigned __thiscall sub_0095F990(char*);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_0095FEF0(char* a0, unsigned a1) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    r_eax = a1;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (((unsigned)(*(const unsigned*)((uintptr_t)r_ecx + 0x14u)) == (unsigned)(r_eax))) goto L_11;
    *(volatile unsigned*)((uintptr_t)r_ecx + 0x14u) = r_eax;
    r_eax = sub_0095F990((char*)r_ecx);
    L_11:
    return r_eax;
}
