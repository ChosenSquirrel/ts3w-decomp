#include <stdint.h>
extern "C" void __thiscall sub_00D29FB0(char*);
extern "C" void __thiscall sub_00D2A290(char*);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_00D2A300(char* a0) {
    sub_00D29FB0((char*)((uintptr_t)a0));
    unsigned v1 = (unsigned)((uintptr_t)((uintptr_t)a0) + 0x54u);
    sub_00D2A290((char*)(v1));
    *(volatile unsigned*)((uintptr_t)((uintptr_t)a0) + 0x50u) = 0u;
    return 0u;
}
