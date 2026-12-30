#include <stdint.h>
extern "C" void __thiscall sub_005BC1F0(char*);

extern "C" __attribute__((no_stack_protector)) void __thiscall sub_005EC000(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x134u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (__builtin_expect(((r_ecx) == 0), 0)) goto L_F;
    __asm__ volatile("");
    sub_005BC1F0((char*)r_ecx);
    return;
    L_F:
    return;
}
