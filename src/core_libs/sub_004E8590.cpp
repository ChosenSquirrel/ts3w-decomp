#include <stdint.h>
extern "C" unsigned __thiscall sub_004E5920(char*, unsigned);

extern "C" __attribute__((target("tune=slm"), no_stack_protector)) unsigned __cdecl sub_004E8590(volatile unsigned a1) {
    unsigned x1 = a1;
    unsigned x2 = *(const volatile unsigned*)(uintptr_t)0x11CB864u;
    unsigned x3 = sub_004E5920((char*)x2, (unsigned)x1);
    return (unsigned)x3;
}
