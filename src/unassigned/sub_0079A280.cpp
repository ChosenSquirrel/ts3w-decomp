#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __stdcall sub_0079A280(volatile unsigned a1) {
    unsigned v1 = a1;
    unsigned v2 = *(const volatile unsigned*)((uintptr_t)(v1) + 4u);
    unsigned v3 = ((v2) + (*(const unsigned*)((uintptr_t)(v1))));
    return v3;
}
