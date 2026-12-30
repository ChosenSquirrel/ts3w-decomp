#include <stdint.h>
extern "C" unsigned __thiscall sub_00CDBA20(char*, unsigned);

extern "C" __attribute__((no_stack_protector)) void __thiscall sub_00CEDCE0(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x54u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (((r_ecx) == 0)) goto L_E;
    r_eax = sub_00CDBA20((char*)r_ecx, 1u);
    L_E:
    return;
}
