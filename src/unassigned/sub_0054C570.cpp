#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) void __thiscall sub_0054C570(char* a0) {
    unsigned v1 = *(const volatile unsigned*)((uintptr_t)((uintptr_t)a0) + 0x433Cu);
    unsigned v2 = *(const volatile unsigned*)((uintptr_t)(v1));
    unsigned v3 = *(const volatile unsigned*)((uintptr_t)(v2) + 8u);
    using F4 = void (__thiscall*)(char*);
    ((F4)(v3))((char*)(v1));
    return;
}
