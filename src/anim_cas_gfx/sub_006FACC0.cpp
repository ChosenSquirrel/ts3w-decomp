#include <stdint.h>
extern "C" __attribute__((minsize, no_stack_protector)) unsigned char __thiscall sub_006FACC0(char* a0, unsigned a1) {
    unsigned v1 = (unsigned)(unsigned char)(*(const unsigned char*)&a1);
    unsigned v2 = (unsigned)((unsigned char)(v1) << (unsigned char)(6u));
    unsigned v3 = (unsigned)((unsigned char)(v2) ^ (unsigned char)(*(const unsigned char*)((uintptr_t)((uintptr_t)a0) + 0x208u)));
    unsigned v4 = (unsigned)((unsigned char)(v3) & (unsigned char)(0x40u));
    *(volatile unsigned char*)((uintptr_t)((uintptr_t)a0) + 0x208u) ^= (unsigned char)(v4);
    return (unsigned char)(v4);
}
