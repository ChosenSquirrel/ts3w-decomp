#include <stdint.h>
extern "C" void __thiscall sub_004AFD20(char*);
extern "C" void __thiscall sub_00731AE0(char*);

extern "C" __attribute__((target("tune=slm"), no_stack_protector)) unsigned char __thiscall sub_00731CA0(char* a0) {
    sub_004AFD20((char*)((uintptr_t)a0));
    *(volatile unsigned*)((uintptr_t)((uintptr_t)a0) + 8u) = 0xFFu;
    sub_00731AE0((char*)((uintptr_t)a0));
    unsigned v1 = (unsigned)(unsigned char)(1u);
    return (unsigned char)(v1);
}
