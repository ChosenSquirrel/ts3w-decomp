#include <stdint.h>
extern "C" __attribute__((minsize, no_stack_protector)) unsigned char __thiscall sub_0068EF30(char* a0) {
    unsigned char x1 = *(const volatile unsigned char*)((uintptr_t)a0 + 0xC0u);
    unsigned char x2 = (unsigned char)(x1) >> (7u);
    return (unsigned char)x2;
}
