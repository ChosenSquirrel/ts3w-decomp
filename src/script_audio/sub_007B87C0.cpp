#include <stdint.h>
extern "C" __attribute__((target("sse2,tune=slm"), no_stack_protector)) unsigned __cdecl sub_007B87C0(volatile unsigned a1, volatile unsigned a2) {
    float f1 = *(const float*)(uintptr_t)0x1163210u;
    unsigned v2 = a1;
    unsigned v3 = a2;
    *(float*)((uintptr_t)(v2)) = f1;
    float f4 = *(const float*)(uintptr_t)0x1163214u;
    *(float*)((uintptr_t)(v3)) = f4;
    return v2;
}
