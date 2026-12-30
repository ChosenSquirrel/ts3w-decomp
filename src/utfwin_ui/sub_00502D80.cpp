#include <stdint.h>
extern "C" void __thiscall sub_00502FA0(char*);

extern "C" __attribute__((no_stack_protector)) void __thiscall sub_00502D80(char* a0) {
    *(volatile unsigned*)((uintptr_t)a0 + 0x80u) = 0u;
    sub_00502FA0((char*)a0);
}
