#include <stdint.h>
extern "C" __attribute__((minsize, no_stack_protector)) unsigned char __thiscall sub_00624620(char* a0, unsigned a1) {
    unsigned v1 = (unsigned)(unsigned char)(*(const unsigned char*)&a1);
    unsigned v2 = (unsigned)(unsigned char)(*(const unsigned char*)((uintptr_t)((uintptr_t)a0) + 0x10Du));
    *(volatile unsigned char*)((uintptr_t)((uintptr_t)a0) + 0x10Du) = (unsigned char)(v1);
    return (unsigned char)(v2);
}
