#include <stdint.h>
extern "C" unsigned __thiscall sub_00CEF5B0(char*);

extern "C" __attribute__((minsize, no_stack_protector)) unsigned __thiscall sub_00CFE470(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    r_eax = sub_00CEF5B0((char*)r_ecx);
    if (((r_eax) == 0)) goto L_2F;
    if (((unsigned)(*(const unsigned*)((uintptr_t)r_eax + 0x30u)) != (unsigned)(4u))) goto L_2F;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_eax + 0x2Cu);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (((r_eax) == 0)) goto L_2F;
    if (((unsigned char)(*(const unsigned char*)((uintptr_t)r_eax + 0x2F7u)) == (unsigned char)(0u))) goto L_24;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_eax + 0x60u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    goto L_27;
    L_24:
    r_eax = *(const volatile unsigned*)((uintptr_t)r_eax + 0x5Cu);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    L_27:
    if (((r_eax) == 0)) goto L_2F;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_eax + 0x58u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
    L_2F:
    r_eax = 0;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
