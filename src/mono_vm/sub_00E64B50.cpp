#include <stdint.h>
extern "C" void __cdecl sub_00E78DE0();
extern "C" void __cdecl sub_00EBA750();
extern "C" void __cdecl sub_00EB8970();
extern "C" void __cdecl sub_00E88440();
extern "C" void __cdecl sub_00EA0810();
extern "C" void __cdecl sub_00E9F820();

extern "C" __attribute__((target("tune=slm"), no_stack_protector)) void __cdecl sub_00E64B50() {
    *(volatile unsigned*)(uintptr_t)0x11F41E8u = 1u;
    sub_00E78DE0();
    sub_00EBA750();
    sub_00EB8970();
    sub_00E88440();
    sub_00EA0810();
    sub_00E9F820();
    return;
}
