#include <stdint.h>
extern "C" unsigned __thiscall sub_00A6ACE0(char*);

extern "C" __attribute__((no_stack_protector)) void __thiscall sub_00A6B810(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    unsigned r_esi = 0;
    r_esi = r_ecx;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    if (((unsigned char)(*(const unsigned char*)((uintptr_t)r_esi + 0xDu)) == (unsigned char)(0u))) goto L_12;
    r_eax = sub_00A6ACE0((char*)r_ecx);
    *(volatile unsigned char*)((uintptr_t)r_esi + 0xDu) = 0u;
    L_12:
    return;
}
