#include <stdint.h>
extern "C" unsigned __thiscall sub_00C056C0(char*);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_00B48850(char* a0, volatile unsigned a1) {
    unsigned x1 = a1;
    unsigned x2 = *(const volatile unsigned*)((uintptr_t)a0 + ((uintptr_t)x1 * 4u) + 0x44u);
    unsigned x3 = sub_00C056C0((char*)x2);
    return (unsigned)x3;
}
