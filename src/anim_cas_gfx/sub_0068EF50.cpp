#include <stdint.h>
extern "C" __attribute__((minsize, no_stack_protector)) unsigned char __thiscall sub_0068EF50(char* a0) {
    unsigned v1 = (unsigned)(unsigned char)(*(const unsigned char*)((uintptr_t)((uintptr_t)a0) + 0xC1u));
    unsigned v2 = (unsigned)((unsigned char)(v1) >> (unsigned char)(1u));
    unsigned v3 = (unsigned)((unsigned char)(v2) & (unsigned char)(1u));
    return (unsigned char)(v3);
}
