#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_009D76C0(char* a0) {
    unsigned v1 = *(const volatile unsigned*)((uintptr_t)((uintptr_t)a0) + 0x24u);
    unsigned v2 = ((v1) & (0x3FFFFFFFu));
    return v2;
}
