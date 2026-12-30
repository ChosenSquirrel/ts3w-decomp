#include <stdint.h>
extern "C" unsigned __thiscall sub_00C97830(char*);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_00B3CB50(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    unsigned r_esi = 0;
    r_esi = r_ecx;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    r_eax = sub_00C97830((char*)r_ecx);
    if ((((unsigned char)r_eax) != 0)) goto L_34;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_esi + 0xD0u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_eax = r_eax >> (3u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (((((unsigned char)r_eax) & (1u)) != 0)) goto L_34;
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_esi + 0xA4u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_ecx = r_ecx & (0xC000u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (((unsigned)(r_ecx) != (unsigned)(0xC000u))) goto L_34;
    r_eax = 1u;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
    L_34:
    r_eax = 0;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
