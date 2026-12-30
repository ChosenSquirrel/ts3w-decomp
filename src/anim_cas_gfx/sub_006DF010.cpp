#include <stdint.h>
extern "C" __attribute__((target("sse2"), no_stack_protector)) void __thiscall sub_006DF010(char* a0, volatile unsigned a1, volatile unsigned a2) {
    unsigned r_eax = 0;
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    float x_0 = 0.0f;
    float x_1 = 0.0f;
    float x_2 = 0.0f;
    float x_3 = 0.0f;
    r_eax = a1;
    bool cc1 = ((unsigned)(r_eax) != (unsigned)(*(const unsigned*)((uintptr_t)(r_ecx) + 0x20u)));
    r_edx = a2;
    if (__builtin_expect(cc1, 0)) goto L_12;
    if (__builtin_expect(((unsigned)(r_edx) == (unsigned)(*(const unsigned*)((uintptr_t)(r_ecx) + 0x24u))), 0)) goto L_47;
    L_12:
    x_0 = *(const volatile float*)(uintptr_t)0x107A538u;
    x_1 = (float)((int)(r_eax));
    x_2 = (float)((int)(r_edx));
    x_3 = (x_0 / x_1);
    x_0 = (x_0 / x_2);
    *(volatile unsigned*)((uintptr_t)(r_ecx) + 0x20u) = r_eax;
    *(volatile unsigned*)((uintptr_t)(r_ecx) + 0x24u) = r_edx;
    *(float*)((uintptr_t)(r_ecx) + 0x28u) = x_1;
    *(float*)((uintptr_t)(r_ecx) + 0x2Cu) = x_2;
    *(float*)((uintptr_t)(r_ecx) + 0x30u) = x_3;
    *(float*)((uintptr_t)(r_ecx) + 0x34u) = x_0;
    L_47:
    return;
}
