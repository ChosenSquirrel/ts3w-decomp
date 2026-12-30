#include <stdint.h>
extern "C" __attribute__((target("tune=slm"), no_stack_protector)) unsigned __thiscall sub_006A8D40(char* a0) {
    unsigned v1 = *(const unsigned*)((uintptr_t)((uintptr_t)a0) + 8u);
    unsigned v2 = *(const unsigned*)(((uintptr_t)(v1) * 4u) + 0xFF36ACu);
    unsigned v3 = (unsigned)((uintptr_t)(v2) + ((uintptr_t)(v2) * 2u) + 1u);
    return v3;
}
