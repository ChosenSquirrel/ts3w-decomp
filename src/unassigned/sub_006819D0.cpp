#include <stdint.h>
extern "C" void __thiscall sub_006813F0(char*, unsigned);

extern "C" __attribute__((target("tune=slm"), no_stack_protector)) unsigned char __thiscall sub_006819D0(char* a0, unsigned a1) {
    unsigned v1 = a1;
    unsigned p2 = v1;
    sub_006813F0((char*)((uintptr_t)a0), p2);
    unsigned v3 = (unsigned)(unsigned char)(1u);
    return (unsigned char)(v3);
}
