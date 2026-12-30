#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_006A8D50(char* a0) {
    unsigned x1 = *(const volatile unsigned*)((uintptr_t)a0 + 8u);
    unsigned x2 = *(const volatile unsigned*)(((uintptr_t)x1 * 4u) + 0xFF36ACu);
    unsigned x3 = (unsigned)(x2) + (2u);
    return (unsigned)x3;
}
