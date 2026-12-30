#include <stdint.h>
extern "C" __attribute__((target("sse2,tune=slm"), no_stack_protector)) unsigned __thiscall sub_005C8520(char* a0, volatile unsigned a1, volatile unsigned a2) {
    unsigned v1 = a1;
    float f2 = *(const float*)&a2;
    *(float*)((uintptr_t)((uintptr_t)a0) + ((uintptr_t)(v1) * 4u) + 0x1BCu) = f2;
    return v1;
}
