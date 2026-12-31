// compiler: clang-cl /O1 /Oi- /clang:-mllvm /clang:-combiner-store-merging=false
#include <stdint.h>
extern "C" unsigned __thiscall sub_0060AE20(char*);

extern "C" __attribute__((target("sse2"), no_stack_protector)) unsigned __thiscall sub_00941C50(char* self) {
    sub_0060AE20(self);
    float f1 = *(const float*)(uintptr_t)0x107A538u;
    unsigned zero = 0;
    *(unsigned*)((uintptr_t)self + 0x1B0u) = zero;
    *(unsigned*)((uintptr_t)self + 0x1B4u) = zero;
    *(unsigned*)((uintptr_t)self + 0x1B8u) = zero;
    *(unsigned*)((uintptr_t)self + 0x1BCu) = zero;
    *(float*)((uintptr_t)self + 0x1C8u) = f1;
    float f2 = *(const float*)(uintptr_t)0xFAA210u;
    *(unsigned*)((uintptr_t)self + 0x1D4u) = zero;
    *(unsigned char*)((uintptr_t)self + 0x1D8u) = (unsigned char)zero;
    *(unsigned char*)((uintptr_t)self + 0x1D9u) = (unsigned char)zero;
    *(unsigned char*)((uintptr_t)self + 0x1DAu) = (unsigned char)zero;
    *(unsigned*)((uintptr_t)self + 0x1C0u) = 2u;
    *(unsigned*)((uintptr_t)self + 0x1C4u) = 0x2710u;
    *(float*)((uintptr_t)self + 0x1CCu) = f2;
    *(float*)((uintptr_t)self + 0x1D0u) = f2;
    return (unsigned)self;
}
