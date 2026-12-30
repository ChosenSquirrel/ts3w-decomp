#include <stdint.h>
extern "C" unsigned __thiscall sub_00D24960(char*);
extern "C" unsigned __thiscall sub_00D24A20(char*);

extern "C" __attribute__((minsize, no_stack_protector)) unsigned __thiscall sub_00D24C70(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    unsigned r_esi = 0;
    r_esi = r_ecx;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    r_eax = *(const volatile unsigned*)((uintptr_t)r_esi + 0x58u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (((unsigned)(r_eax) == (unsigned)(*(const unsigned*)((uintptr_t)r_esi + 0x5Cu)))) goto L_10;
    r_eax = sub_00D24960((char*)r_ecx);
    L_10:
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_esi + 0x68u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (((unsigned)(r_ecx) == (unsigned)(*(const unsigned*)((uintptr_t)r_esi + 0x6Cu)))) goto L_1F;
    r_ecx = r_esi;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = sub_00D24A20((char*)r_ecx);
    L_1F:
    r_eax = 0;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
