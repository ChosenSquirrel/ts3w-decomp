#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned char __thiscall sub_0095BC20(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx + 0xCu);
    r_eax = (unsigned)(unsigned char)((unsigned)(*(const unsigned*)((uintptr_t)r_eax + 0x60u)) != (unsigned)(3u));
    return (unsigned char)r_eax;
}
