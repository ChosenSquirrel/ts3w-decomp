#include <stdint.h>
extern "C" unsigned __thiscall sub_00599220(char*);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_00819610(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    unsigned r_edx;
    unsigned r_esi;
    r_esi = r_ecx;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_esi + 0x10u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (__builtin_expect(((r_ecx) == 0), 0)) goto L_25;
    r_eax = sub_00599220((char*)r_ecx);
    if (__builtin_expect(((unsigned)(r_eax) == (unsigned)(6u)), 0)) goto L_25;
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_esi + 0x10u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = sub_00599220((char*)r_ecx);
    if (__builtin_expect(((unsigned)(r_eax) == (unsigned)(7u)), 0)) goto L_25;
    r_eax = 0;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
    L_25:
    r_eax = 1u;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
