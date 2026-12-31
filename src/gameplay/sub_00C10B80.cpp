// compiler: clang-cl /O1 /Oi- /GS- /clang:-mllvm /clang:-combiner-store-merging=false
#include <stdint.h>
extern "C" __attribute__((minsize, no_stack_protector)) unsigned __thiscall sub_00C10B80(char* a0, unsigned a1) {
    unsigned char x1 = 1u;
    *(unsigned char*)((uintptr_t)a0 + 0x254u) = (unsigned char)x1;
    *(unsigned char*)((uintptr_t)a0 + 0x255u) = (unsigned char)x1;
    unsigned x2 = (*(const volatile unsigned*)&a1);
    *(unsigned*)((uintptr_t)a0 + 0x258u) = (unsigned)x2;
    return (unsigned)x2;
}
