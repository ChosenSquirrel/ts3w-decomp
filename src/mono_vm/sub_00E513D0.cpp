#include <stdint.h>
extern "C" void __cdecl sub_00E51070();

extern "C" __attribute__((no_stack_protector)) void __cdecl sub_00E513D0() {
    unsigned r_eax;
    unsigned r_edx;
    if (__builtin_expect(((unsigned)(*(const unsigned*)(uintptr_t)0x11F4118u) != (unsigned)(0u)), 0)) goto L_23;
    using F1 = unsigned (__stdcall*)();
    r_eax = (*(F1*)(uintptr_t)0xF95158u)();
    *(volatile unsigned*)(uintptr_t)0x11F411Cu = r_eax;
    *(volatile unsigned*)(uintptr_t)0x11F4118u = 1u;
    sub_00E51070();
    return;
    L_23:
    return;
}
