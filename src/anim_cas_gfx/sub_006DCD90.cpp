#include <stdint.h>
extern "C" void __thiscall sub_006DCD20(char*);

extern "C" __attribute__((no_stack_protector)) void __thiscall sub_006DCD90(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    if (__builtin_expect(((unsigned)(*(const unsigned*)((uintptr_t)r_ecx + 0x30u)) == (unsigned)(0u)), 0)) goto L_B;
    __asm__ volatile("");
    sub_006DCD20((char*)r_ecx);
    return;
    L_B:
    if (__builtin_expect(((unsigned)(*(const unsigned*)((uintptr_t)r_ecx + 0x3Cu)) == (unsigned)(0u)), 0)) goto L_15;
    *(volatile unsigned char*)((uintptr_t)r_ecx + 0x5Eu) = 1u;
    L_15:
    return;
}
