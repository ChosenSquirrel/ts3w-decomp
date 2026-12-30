#include <stdint.h>
extern "C" unsigned __thiscall sub_00A8C700(char*);
extern "C" unsigned __thiscall sub_00D23150(char*);
extern "C" unsigned __thiscall sub_00A935F0(char*);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_00D23280(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    unsigned r_esi = 0;
    r_esi = r_ecx;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    if (((unsigned)(*(const unsigned*)((uintptr_t)r_esi + 0x6Cu)) == (unsigned)(0u))) goto L_3E;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_esi + 0x50u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (((r_eax) == 0)) goto L_21;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_eax + 0x290u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (((r_eax) == 0)) goto L_21;
    r_ecx = r_eax;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = sub_00A8C700((char*)r_ecx);
    L_21:
    r_ecx = r_esi;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = sub_00D23150((char*)r_ecx);
    r_esi = *(const volatile unsigned*)((uintptr_t)r_esi + 0x50u);
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    if (((r_esi) == 0)) goto L_3E;
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_esi + 0x290u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (((r_ecx) == 0)) goto L_3E;
    r_eax = sub_00A935F0((char*)r_ecx);
    L_3E:
    r_eax = 0;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
