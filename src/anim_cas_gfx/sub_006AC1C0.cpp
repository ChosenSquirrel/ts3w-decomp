#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned short __thiscall sub_006AC1C0(char* a0, volatile unsigned a1, volatile unsigned a2, volatile unsigned a3, volatile unsigned a4) {
    unsigned v1 = (unsigned)(*(const volatile unsigned short*)((uintptr_t)((uintptr_t)a0)));
    unsigned v2 = (unsigned)((unsigned short)(v1) + (unsigned short)(*(const unsigned short*)&a1));
    unsigned v3 = a3;
    *(volatile unsigned short*)((uintptr_t)(v3)) = (unsigned short)(v2);
    unsigned v4 = (unsigned)(*(const volatile unsigned short*)((uintptr_t)((uintptr_t)a0) + 4u));
    unsigned v5 = (unsigned)((unsigned short)(v4) + (unsigned short)(*(const unsigned short*)&a2));
    unsigned v6 = a4;
    *(volatile unsigned short*)((uintptr_t)(v6)) = (unsigned short)(v5);
    return (unsigned short)(v5);
}
