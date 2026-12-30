#include <stdint.h>
extern "C" unsigned __thiscall sub_006B05A0(char*);
extern "C" void __thiscall sub_006B0790(char*);

extern "C" __attribute__((no_stack_protector)) void __thiscall sub_006AC7D0(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    if (((unsigned char)(*(const unsigned char*)((uintptr_t)r_ecx + 0x108u)) != (unsigned char)(0u))) goto L_12;
    if (((unsigned char)(*(const unsigned char*)(uintptr_t)0x11D0C59u) == (unsigned char)(0u))) goto L_22;
    L_12:
    r_eax = sub_006B05A0((char*)r_ecx);
    if (((r_eax) == 0)) goto L_22;
    r_ecx = r_eax;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    sub_006B0790((char*)r_ecx);
    return;
    L_22:
    return;
}
