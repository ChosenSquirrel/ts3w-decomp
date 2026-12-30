#include <stdint.h>
extern "C" unsigned __thiscall sub_00AE0660(char*, unsigned, unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_00AB56D0(char* a0, unsigned a1, unsigned a2) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    unsigned r_edx;
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x364u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (__builtin_expect(((r_ecx) != 0), 0)) goto L_11;
    r_eax = 0;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_edx = 0;
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    return r_eax;
    L_11:
    __asm__ volatile("");
    return sub_00AE0660((char*)r_ecx, a1, a2);
}
