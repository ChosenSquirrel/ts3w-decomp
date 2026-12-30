#include <stdint.h>
extern "C" __attribute__((target("tune=slm"), no_stack_protector)) unsigned __cdecl sub_007D2CE0(unsigned a1) {
    unsigned v1 = a1;
    unsigned v2 = *(const unsigned*)((uintptr_t)(v1));
    unsigned v3 = __builtin_bswap32(v2);
    *(volatile unsigned*)((uintptr_t)(v1)) = v3;
    return v1;
}
