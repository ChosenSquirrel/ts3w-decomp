#include <stdint.h>
extern "C" unsigned __thiscall sub_00687F70(char*);
extern "C" unsigned __thiscall sub_00C0FD60(char*);

extern "C" __attribute__((no_stack_protector)) void __thiscall sub_00687FC0(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    unsigned r_esi = 0;
    r_esi = r_ecx;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    if (((unsigned char)(*(const unsigned char*)((uintptr_t)r_esi + 0x4Cu)) == (unsigned char)(0u))) goto L_23;
    r_eax = sub_00687F70((char*)r_ecx);
    r_ecx = r_esi;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = sub_00C0FD60((char*)r_ecx);
    *(volatile unsigned*)(uintptr_t)0x11CF49Cu = 0u;
    *(volatile unsigned char*)((uintptr_t)r_esi + 0x4Cu) = 0u;
    L_23:
    return;
}
