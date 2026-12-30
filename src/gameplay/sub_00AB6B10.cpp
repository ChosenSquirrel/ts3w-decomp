#include <stdint.h>
extern "C" void __thiscall sub_00AB5DB0(char*);

extern "C" __attribute__((no_stack_protector)) void __thiscall sub_00AB6B10(char* a0) {
    *(volatile unsigned char*)((uintptr_t)a0 + 0xC9u) = 1u;
    sub_00AB5DB0((char*)a0);
}
