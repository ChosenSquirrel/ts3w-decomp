#include <stdint.h>
extern "C" unsigned __thiscall sub_006A0850(char*, unsigned);

extern "C" __attribute__((target("tune=slm"), no_stack_protector)) unsigned __thiscall sub_004AB060(char* a0) {
    unsigned x1 = *(const volatile unsigned*)((uintptr_t)a0 + 0x14u);
    unsigned x2 = (unsigned)(a0) + (8u);
    unsigned x3 = sub_006A0850((char*)x2, (unsigned)x1);
    return (unsigned)x3;
}
