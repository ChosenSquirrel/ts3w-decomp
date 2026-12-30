#include <stdint.h>
extern "C" void __thiscall sub_00807AA0(char*);

extern "C" __attribute__((no_stack_protector)) void __thiscall sub_0080B1A0(char* a0) {
    *(volatile unsigned*)((uintptr_t)a0) = 0xFEAE08u;
    *(volatile unsigned*)((uintptr_t)a0 + 4u) = 0xFEADE0u;
    sub_00807AA0((char*)a0);
}
