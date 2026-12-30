#include <stdint.h>
extern "C" void __thiscall sub_00D1B1B0(char*);

extern "C" __attribute__((no_stack_protector)) void __thiscall sub_00D1B270(char* a0) {
    *(volatile unsigned*)((uintptr_t)a0 + 0x10u) = 5u;
    sub_00D1B1B0((char*)a0);
}
