// compiler: clang-cl /O1 /Oi- /clang:-mllvm /clang:-combiner-store-merging=false
#include <stdint.h>
extern "C" __attribute__((minsize, no_stack_protector)) unsigned char __thiscall sub_00848550(char* a0) {
    unsigned char x1 = 1u;
    *(unsigned char*)((uintptr_t)a0 + 0x182u) = (unsigned char)x1;
    *(unsigned char*)((uintptr_t)a0 + 0x183u) = (unsigned char)x1;
    return (unsigned char)x1;
}
