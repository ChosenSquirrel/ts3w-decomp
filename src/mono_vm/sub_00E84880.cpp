#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_00E84880(char* a0) {
    using F2 = unsigned (__stdcall*)(unsigned);
    unsigned x1 = (*(F2*)(uintptr_t)0xF95124u)(0x11F43A8u);
    using F4 = unsigned (__stdcall*)();
    unsigned x3 = (*(F4*)(uintptr_t)0xF95200u)();
    *(volatile unsigned*)(uintptr_t)0x1220F38u = (unsigned)x3;
    return (unsigned)x3;
}
