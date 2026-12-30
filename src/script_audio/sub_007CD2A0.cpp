#include <stdint.h>
extern "C" __attribute__((minsize, no_stack_protector)) unsigned char __cdecl sub_007CD2A0(volatile unsigned a1, volatile unsigned a2) {
    unsigned v1 = (unsigned)(unsigned char)(*(const volatile unsigned char*)&a1);
    unsigned v2 = (unsigned)(unsigned char)(*(const volatile unsigned char*)&a2);
    *(volatile unsigned char*)(uintptr_t)0x11D88CCu = (unsigned char)(v1);
    *(volatile unsigned char*)(uintptr_t)0x11D88CDu = (unsigned char)(v2);
    return (unsigned char)(v1);
}
