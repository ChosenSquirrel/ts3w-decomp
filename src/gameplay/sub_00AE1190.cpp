#include <stdint.h>
extern "C" unsigned __thiscall sub_00D64A50(char*);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_00AE1190(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x198u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (__builtin_expect(((r_ecx) == 0), 0)) goto L_F;
    __asm__ volatile("");
    return sub_00D64A50((char*)r_ecx);
    L_F:
    r_eax = 0;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
