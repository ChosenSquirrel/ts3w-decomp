#include <stdint.h>
extern "C" __attribute__((target("sse2"), no_stack_protector)) void __thiscall sub_008591A0(char* a0) {
    float f1 = *(const float*)(uintptr_t)0xFB2F6Cu;
    *(float*)((uintptr_t)a0 + 0xB4u) = f1;
    float f2 = *(const float*)(uintptr_t)0xF98A58u;
    *(float*)((uintptr_t)a0 + 0xB8u) = f2;
    *(float*)((uintptr_t)a0 + 0xBCu) = f2;
    float f3 = *(const float*)(uintptr_t)0x107A538u;
    *(float*)((uintptr_t)a0 + 0xC0u) = f3;
    *(unsigned*)((uintptr_t)a0 + 0xC4u) = 2u;
}
