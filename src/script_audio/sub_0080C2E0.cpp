#include <stdint.h>
extern "C" void __thiscall sub_0080F3D0(char*);

extern "C" __attribute__((no_stack_protector)) void __thiscall sub_0080C2E0(char* a0) {
    *(volatile unsigned*)((uintptr_t)a0) = 0xFEB848u;
    *(volatile unsigned*)((uintptr_t)a0 + 4u) = 0xFEB820u;
    sub_0080F3D0((char*)a0);
}
