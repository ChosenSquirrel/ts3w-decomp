#include <stdint.h>
extern "C" void __thiscall sub_00BEFBC0(char*);

extern "C" __attribute__((no_stack_protector)) void __thiscall sub_00BEFF30(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    if (((int)(*(const unsigned*)((uintptr_t)r_ecx + 0x60u)) <= (int)(0u))) goto L_12;
    *(volatile unsigned*)((uintptr_t)r_ecx + 0x60u) = 1u;
    sub_00BEFBC0((char*)r_ecx);
    return;
    L_12:
    return;
}
