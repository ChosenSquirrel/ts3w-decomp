#include <stdint.h>
extern "C" __attribute__((target("tune=slm"), no_stack_protector)) void __cdecl sub_0076BF10(unsigned a1, unsigned a2) {
    unsigned v1 = a2;
    unsigned v2 = a1;
    unsigned v3 = *(const unsigned*)((uintptr_t)(v1) + 8u);
    *(volatile unsigned*)((uintptr_t)(v2)) = v3;
    unsigned v4 = *(const unsigned*)((uintptr_t)(v1) + 0xCu);
    *(volatile unsigned*)((uintptr_t)(v2) + 4u) = v4;
    unsigned v5 = *(const unsigned*)((uintptr_t)(v1));
    unsigned v6 = *(const unsigned*)((uintptr_t)(v1) + 4u);
    *(volatile unsigned*)((uintptr_t)(v2) + 8u) = v5;
    *(volatile unsigned*)((uintptr_t)(v2) + 0xCu) = v6;
    return;
}
