#include <stdint.h>
extern "C" unsigned __thiscall sub_0094A400(char*);
extern "C" unsigned __thiscall sub_005BF830(char*, unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_0094A960(char* a0, unsigned a1) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    unsigned r_esi = 0;
    r_esi = r_ecx;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    if (((unsigned)(*(const unsigned*)((uintptr_t)r_esi + 0x48u)) != (unsigned)(0u))) goto L_12;
    r_eax = sub_0094A400((char*)r_ecx);
    if ((((unsigned char)r_eax) == 0)) goto L_1F;
    L_12:
    r_eax = a1;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_esi + 0x48u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = sub_005BF830((char*)r_ecx, r_eax);
    L_1F:
    return r_eax;
}
