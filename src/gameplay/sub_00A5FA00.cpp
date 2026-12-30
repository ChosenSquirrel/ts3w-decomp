#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned char __thiscall sub_00A5FA00(char* a0) {
    unsigned x1 = *(const volatile unsigned*)((uintptr_t)a0 + 0x94u);
    unsigned char x2 = (unsigned char)(((unsigned)x1) == (1u));
    return (unsigned char)x2;
}
