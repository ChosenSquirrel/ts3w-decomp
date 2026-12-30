#include <stdint.h>
extern "C" void __thiscall sub_00BA1400(char*);

extern "C" __attribute__((no_stack_protector)) void __thiscall sub_00BA1720(char* a0) {
    *(volatile unsigned*)((uintptr_t)a0) = 0x1070980u;
    *(volatile unsigned*)((uintptr_t)a0 + 8u) = 0x10702ACu;
    sub_00BA1400((char*)a0);
}
