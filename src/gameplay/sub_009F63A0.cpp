#include <stdint.h>
extern "C" void __thiscall sub_009F6340(char*);

extern "C" __attribute__((no_stack_protector)) void __thiscall sub_009F63A0(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    if (__builtin_expect(((unsigned char)(*(const unsigned char*)((uintptr_t)r_ecx + 8u)) == (unsigned char)(0u)), 0)) goto L_B;
    __asm__ volatile("");
    sub_009F6340((char*)r_ecx);
    return;
    L_B:
    return;
}
