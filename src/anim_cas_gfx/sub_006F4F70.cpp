#include <stdint.h>
extern "C" unsigned __thiscall sub_006DB760(char*);
extern "C" unsigned __thiscall sub_006DB830(char*);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_006F4F70(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    unsigned r_edx;
    unsigned r_esi;
    r_esi = (unsigned)((uintptr_t)r_ecx + 0x210u);
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    r_ecx = r_esi;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = sub_006DB760((char*)r_ecx);
    if (__builtin_expect((((unsigned char)r_eax) != 0), 0)) goto L_21;
    r_ecx = r_esi;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = sub_006DB830((char*)r_ecx);
    if (__builtin_expect((((unsigned char)r_eax) != 0), 0)) goto L_21;
    r_eax = 0;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
    L_21:
    r_eax = 1u;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
