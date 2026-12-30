#include <stdint.h>
extern "C" unsigned __thiscall sub_00AA2430(char*, unsigned, unsigned);

extern "C" __attribute__((no_stack_protector)) void __thiscall sub_00AA24C0(char* a0, volatile unsigned a1, volatile unsigned a2) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    unsigned r_edx;
    r_eax = a2;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_edx = a1;
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    unsigned p1 = r_eax;
    unsigned p2 = r_edx;
    r_eax = sub_00AA2430((char*)r_ecx, p2, p1);
    if (__builtin_expect(((r_eax) != 0), 0)) goto L_16;
    return;
    L_16:
    r_eax = *(const volatile unsigned*)((uintptr_t)r_eax + 0x100u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return;
}
