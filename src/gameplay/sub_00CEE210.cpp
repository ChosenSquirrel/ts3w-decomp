#include <stdint.h>
extern "C" void __thiscall sub_00AEB870(char*);

extern "C" __attribute__((no_stack_protector)) void __thiscall sub_00CEE210(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    unsigned r_edx;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx + 0xC0u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (__builtin_expect(((int)(r_eax) > (int)(*(const unsigned*)((uintptr_t)r_ecx + 0xC8u))), 0)) goto L_2B;
    r_edx = *(const volatile unsigned*)((uintptr_t)r_ecx + 0xBCu);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    if (__builtin_expect(((int)(r_edx) > (int)(*(const unsigned*)((uintptr_t)r_ecx + 0xC4u))), 0)) goto L_2B;
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x88u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (__builtin_expect(((r_ecx) == 0), 0)) goto L_2B;
    __asm__ volatile("");
    sub_00AEB870((char*)r_ecx);
    return;
    L_2B:
    return;
}
