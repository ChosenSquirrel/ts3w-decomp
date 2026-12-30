#include <stdint.h>
extern "C" void __thiscall sub_006DEA70(char*);

extern "C" __attribute__((no_stack_protector)) void __thiscall sub_006DEAF0(char* a0) {
    *(volatile unsigned char*)((uintptr_t)a0 + 0xCu) = 1u;
    sub_006DEA70((char*)a0);
}
