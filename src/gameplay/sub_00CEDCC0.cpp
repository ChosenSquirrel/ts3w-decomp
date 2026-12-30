#include <stdint.h>
extern "C" void __thiscall sub_00CDBAF0(char*, unsigned);

extern "C" __attribute__((no_stack_protector)) void __thiscall sub_00CEDCC0(char* a0, unsigned a1) {
    unsigned r_ecx = (unsigned)a0;
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x54u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (__builtin_expect(((r_ecx) == 0), 0)) goto L_C;
    __asm__ volatile("");
    sub_00CDBAF0((char*)r_ecx, a1);
    return;
    L_C:
    return;
}
