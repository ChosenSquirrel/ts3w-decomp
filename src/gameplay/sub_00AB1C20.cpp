#include <stdint.h>
extern "C" void __thiscall sub_00AEDAE0(char*, unsigned);

extern "C" __attribute__((no_stack_protector)) void __thiscall sub_00AB1C20(char* a0, unsigned a1) {
    unsigned r_ecx = (unsigned)a0;
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x294u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (__builtin_expect(((r_ecx) == 0), 0)) goto L_F;
    __asm__ volatile("");
    sub_00AEDAE0((char*)r_ecx, a1);
    return;
    L_F:
    return;
}
