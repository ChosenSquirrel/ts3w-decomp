#include <stdint.h>
extern "C" __attribute__((minsize, no_stack_protector)) unsigned __thiscall sub_009D8430(char* a0, unsigned a1) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x88u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_ecx = r_ecx + (0x88u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (((unsigned)(r_eax) == (unsigned)(r_ecx))) goto L_1F;
    r_edx = a1;
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    L_14:
    if (((unsigned)(*(const unsigned*)((uintptr_t)r_eax + 0x78u)) == (unsigned)(r_edx))) goto L_21;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_eax);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (((unsigned)(r_eax) != (unsigned)(r_ecx))) goto L_14;
    L_1F:
    r_eax = 0;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    L_21:
    return r_eax;
}
