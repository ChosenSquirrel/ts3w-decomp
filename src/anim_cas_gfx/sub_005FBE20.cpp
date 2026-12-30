#include <stdint.h>
extern "C" unsigned __thiscall sub_006079D0(char*, unsigned);
extern "C" unsigned __thiscall sub_00609850(char*);

extern "C" __attribute__((no_stack_protector)) void __thiscall sub_005FBE20(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    unsigned r_esi = 0;
    r_esi = r_ecx;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    if (((unsigned char)(*(const unsigned char*)((uintptr_t)r_esi + 0x98u)) == (unsigned char)(0u))) goto L_20;
    unsigned p1 = r_esi;
    r_eax = sub_006079D0((char*)r_ecx, p1);
    r_ecx = r_eax;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = sub_00609850((char*)r_ecx);
    *(volatile unsigned char*)((uintptr_t)r_esi + 0x98u) = 0u;
    L_20:
    return;
}
