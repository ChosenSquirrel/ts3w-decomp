#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_0059AB90(char* a0) {
    unsigned x1 = *(const volatile unsigned*)((uintptr_t)a0 + 8u);
    unsigned x2 = (unsigned)((uintptr_t)x1 + ((uintptr_t)x1 * 2u));
    unsigned x3 = *(const volatile unsigned*)(((uintptr_t)x2 * 4u) + 0x1152D30u);
    return (unsigned)x3;
}
