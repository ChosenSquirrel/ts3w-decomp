// compiler: clang-cl /O1 /Oi- /clang:-mllvm /clang:-combiner-store-merging=false
#include <stdint.h>
extern "C" unsigned __thiscall sub_00C930C0(char*);

extern "C" __attribute__((target("sse2"), no_stack_protector)) unsigned __thiscall sub_00C9AB00(char* a0) {
    char* x1 = a0;
    unsigned x2 = sub_00C930C0((char*)a0);
    float f3 = *(const float*)(uintptr_t)0x107C284u;
    unsigned x4 = 0;
    *(unsigned*)((uintptr_t)x1 + 0x88u) = (unsigned)x4;
    *(unsigned*)((uintptr_t)x1) = 0x107C288u;
    *(unsigned*)((uintptr_t)x1 + 0x90u) = (unsigned)x4;
    *(unsigned*)((uintptr_t)x1 + 0x94u) = (unsigned)x4;
    *(unsigned*)((uintptr_t)x1 + 0x98u) = (unsigned)x4;
    *(unsigned*)((uintptr_t)x1 + 0x9Cu) = (unsigned)x4;
    *(unsigned*)((uintptr_t)x1 + 0xA0u) = (unsigned)x4;
    *(unsigned*)((uintptr_t)x1 + 0xA4u) = (unsigned)x4;
    *(unsigned*)((uintptr_t)x1 + 0xA8u) = (unsigned)x4;
    *(unsigned*)((uintptr_t)x1 + 0xACu) = (unsigned)x4;
    *(unsigned*)((uintptr_t)x1 + 0xB4u) = (unsigned)x4;
    *(float*)((uintptr_t)x1 + 0xB0u) = f3;
    unsigned x5 = (unsigned)x1;
    return (unsigned)x5;
}
