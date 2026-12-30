#include <stdint.h>
extern "C" unsigned __cdecl sub_004E3F70(unsigned);

extern "C" __attribute__((minsize, no_stack_protector)) void __thiscall sub_00D83A00(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx + 4u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (((r_eax) == 0)) goto L_13;
    if (((unsigned)(r_eax) == (unsigned)(*(const unsigned*)((uintptr_t)r_ecx + 0x14u)))) goto L_13;
    unsigned p1 = r_eax;
    r_eax = sub_004E3F70(p1);
    L_13:
    return;
}
