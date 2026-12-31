// compiler: clang-cl /O1 /Oi- /clang:-mllvm /clang:-combiner-store-merging=false
#include <stdint.h>
extern "C" __attribute__((minsize, no_stack_protector)) unsigned char __thiscall sub_00AB2400(char* a0) {
    unsigned char x1 = 1u;
    *(unsigned char*)((uintptr_t)a0 + 0x328u) = (unsigned char)x1;
    *(unsigned char*)((uintptr_t)a0 + 0x334u) = (unsigned char)x1;
    *(unsigned char*)((uintptr_t)a0 + 0x33Cu) = (unsigned char)x1;
    *(unsigned char*)((uintptr_t)a0 + 0x33Du) = (unsigned char)x1;
    return (unsigned char)x1;
}
