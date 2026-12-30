#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_0049D7F0(char* a0, volatile unsigned a1) {
    unsigned v1 = a1;
    unsigned v2 = *(const volatile unsigned*)((uintptr_t)((uintptr_t)a0) + 4u);
    unsigned v3 = (unsigned)((uintptr_t)(v1) + ((uintptr_t)(v1) * 4u));
    unsigned v4 = (unsigned)((uintptr_t)(v2) + ((uintptr_t)(v3) * 4u));
    return v4;
}
