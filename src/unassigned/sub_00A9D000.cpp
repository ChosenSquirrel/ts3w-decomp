#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) void __thiscall sub_00A9D000(char* a0) {
    unsigned v1 = *(const volatile unsigned*)((uintptr_t)((uintptr_t)a0) + 0x100u);
    unsigned v2 = *(const volatile unsigned*)((uintptr_t)(v1));
    unsigned v3 = *(const volatile unsigned*)((uintptr_t)(v2) + 0x20u);
    using F4 = void (__thiscall*)(char*);
    ((F4)(v3))((char*)(v1));
    return;
}
