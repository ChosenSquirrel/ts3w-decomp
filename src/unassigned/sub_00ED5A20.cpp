#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) void __thiscall sub_00ED5A20(char* a0) {
    unsigned v1 = *(const volatile unsigned*)((uintptr_t)((uintptr_t)a0));
    unsigned v2 = *(const volatile unsigned*)((uintptr_t)(v1) + 4u);
    using F3 = void (__thiscall*)(char*);
    ((F3)(v2))((char*)((uintptr_t)a0));
    return;
}
