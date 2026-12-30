#include <stdint.h>
extern "C" float __thiscall sub_00C16920(char*);

extern "C" __attribute__((target("sse2"), no_stack_protector)) void __thiscall sub_00C16AE0(char* a0, volatile unsigned a1, volatile unsigned a2) {
    float fr1 = sub_00C16920((char*)((uintptr_t)a0));
    *(float*)((uintptr_t)((uintptr_t)a0) + 0x844u) = fr1;
    float fr2 = sub_00C16920((char*)((uintptr_t)a0));
    *(float*)((uintptr_t)((uintptr_t)a0) + 0x848u) = fr2;
    float f3 = *(const float*)&a2;
    *(float*)((uintptr_t)((uintptr_t)a0) + 0x854u) = f3;
    float f4 = *(const float*)&a1;
    *(float*)((uintptr_t)((uintptr_t)a0) + 0x850u) = f4;
    return;
}
