// compiler: clang-cl /O1 /Oi- /GS- /clang:-mllvm /clang:-combiner-store-merging=false
#include <stdint.h>
extern "C" __attribute__((minsize, no_stack_protector)) unsigned char __thiscall sub_00B645E0(char* a0, unsigned a1, unsigned a2, unsigned a3) {
    unsigned char x1 = 1u;
    *(unsigned char*)((uintptr_t)a0 + 9u) = (unsigned char)x1;
    *(unsigned char*)((uintptr_t)a0 + 8u) = (unsigned char)x1;
    unsigned x2 = (*(const volatile unsigned*)&a1);
    unsigned char x3 = *(const unsigned char*)((uintptr_t)x2 + 0x14u);
    return (unsigned char)x3;
}
