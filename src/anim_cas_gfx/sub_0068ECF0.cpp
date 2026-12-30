#include <stdint.h>
extern "C" unsigned __thiscall sub_008AB2B0(char*);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_0068ECF0(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x2Cu);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (__builtin_expect(((r_ecx) == 0), 0)) goto L_C;
    __asm__ volatile("");
    return sub_008AB2B0((char*)r_ecx);
    L_C:
    r_eax = 0;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
