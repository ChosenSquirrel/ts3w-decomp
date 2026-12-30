#include <stdint.h>
extern "C" void __thiscall sub_00940310(char*);

extern "C" __attribute__((no_stack_protector)) void __thiscall sub_00941BC0(char* a0) {
    *(volatile unsigned*)((uintptr_t)a0 + 0x2Cu) |= 0x800u;
    sub_00940310((char*)a0);
}
