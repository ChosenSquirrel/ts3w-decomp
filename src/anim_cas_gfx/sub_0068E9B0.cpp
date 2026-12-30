#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_0068E9B0(char* a0) {
    unsigned x1 = *(const volatile unsigned*)((uintptr_t)a0 + 0x60u);
    unsigned x2 = (unsigned)((uintptr_t)x1 + ((uintptr_t)x1 * 8u));
    unsigned x3 = (unsigned)(((uintptr_t)x2 * 8u) + 0xD0u);
    return (unsigned)x3;
}
