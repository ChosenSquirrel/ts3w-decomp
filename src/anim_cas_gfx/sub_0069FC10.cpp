#include <stdint.h>
extern "C" void __thiscall sub_0069EA70(char*);

extern "C" __attribute__((no_stack_protector)) void __thiscall sub_0069FC10(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    if (__builtin_expect(((unsigned)(*(const unsigned*)((uintptr_t)r_ecx + 0xF0u)) != (unsigned)(4u)), 0)) goto L_E;
    __asm__ volatile("");
    sub_0069EA70((char*)r_ecx);
    return;
    L_E:
    return;
}
