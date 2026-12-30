#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_0079A7F0(char* a0, volatile unsigned a1) {
    unsigned x1 = *(const volatile unsigned*)((uintptr_t)a0 + 0x10u);
    unsigned x2 = a1;
    unsigned x3 = (unsigned)((uintptr_t)x1 + ((uintptr_t)x2 * 4u));
    return (unsigned)x3;
}
