#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __cdecl sub_00E83FB0(volatile unsigned a1) {
    unsigned v1 = a1;
    unsigned v2 = *(const volatile unsigned*)((uintptr_t)(v1) + 4u);
    unsigned v3 = ((v2) & (0xFFFFFFu));
    return v3;
}
