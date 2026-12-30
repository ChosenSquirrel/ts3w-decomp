#include <stdint.h>
extern "C" unsigned __thiscall sub_009613F0(char*);

extern "C" __attribute__((minsize, no_stack_protector)) unsigned __thiscall sub_0096B850(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    r_eax = *(const volatile unsigned*)(uintptr_t)0x11E9400u;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (((r_eax) == 0)) goto L_E;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_eax + 0x14u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    goto L_10;
    L_E:
    r_eax = 0;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    L_10:
    if (((r_eax) == 0)) goto L_30;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_eax + 0x8Cu);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (((r_eax) == 0)) goto L_23;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_eax + 0xCu);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    goto L_25;
    L_23:
    r_eax = 0;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    L_25:
    if (((r_eax) == 0)) goto L_30;
    r_ecx = r_eax;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    return sub_009613F0((char*)r_ecx);
    L_30:
    r_eax = 0;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
