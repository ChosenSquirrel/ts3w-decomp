#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned char __thiscall sub_00CD0540(char* a0, unsigned a1) {
    bool cc1 = ((unsigned)(a1) == (unsigned)(0u));
    unsigned v2 = (unsigned)(unsigned char)cc1;
    *(volatile unsigned char*)((uintptr_t)((uintptr_t)a0) + 0x5Eu) = (unsigned char)(v2);
    return (unsigned char)(v2);
}
