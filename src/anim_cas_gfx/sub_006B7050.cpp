#include <stdint.h>
extern "C" __attribute__((minsize, no_stack_protector)) unsigned char __thiscall sub_006B7050(char* a0, unsigned a1) {
    unsigned v1 = (unsigned)(unsigned char)(*(const unsigned char*)&a1);
    unsigned v2 = (unsigned)((unsigned char)(v1) + (unsigned char)((unsigned char)(v1)));
    unsigned v3 = (unsigned)((unsigned char)(v2) ^ (unsigned char)(*(const unsigned char*)((uintptr_t)((uintptr_t)a0) + 0x225u)));
    unsigned v4 = (unsigned)((unsigned char)(v3) & (unsigned char)(2u));
    *(volatile unsigned char*)((uintptr_t)((uintptr_t)a0) + 0x225u) ^= (unsigned char)(v4);
    return (unsigned char)(v4);
}
