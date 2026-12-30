#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_00617A60(char* a0) {
    unsigned x1 = *(const volatile unsigned*)((uintptr_t)a0 + 0x24u);
    unsigned x2 = *(const volatile unsigned*)((uintptr_t)x1);
    unsigned x3 = *(const volatile unsigned*)((uintptr_t)x2 + 0x38u);
    using F5 = unsigned (__thiscall*)(char*, unsigned);
    unsigned x4 = ((F5)x3)((char*)x2, (unsigned)x1);
    return (unsigned)x4;
}
