#include <stdint.h>
extern "C" void __thiscall sub_00515B30(char*);

extern "C" __attribute__((no_stack_protector)) void __thiscall sub_005182A0(char* a0) {
    *(volatile unsigned*)((uintptr_t)a0) = 0xFBB358u;
    *(volatile unsigned*)((uintptr_t)a0 + 4u) = 0xFBB230u;
    *(volatile unsigned*)((uintptr_t)a0 + 0x250u) = 0xFBB1B8u;
    *(volatile unsigned*)((uintptr_t)a0 + 0x250u) = 0xFA1B78u;
    sub_00515B30((char*)a0);
}
