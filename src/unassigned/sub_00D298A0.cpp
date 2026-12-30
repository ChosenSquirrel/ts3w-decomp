#include <stdint.h>
extern "C" void __thiscall sub_00D295E0(char*);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_00D298A0(char* a0) {
    sub_00D295E0((char*)((uintptr_t)a0));
    unsigned v1 = *(const unsigned*)((uintptr_t)((uintptr_t)a0) + 0x58u);
    *(volatile unsigned*)((uintptr_t)((uintptr_t)a0) + 0x5Cu) = v1;
    *(volatile unsigned*)((uintptr_t)((uintptr_t)a0) + 0x54u) = 0u;
    return 0u;
}
