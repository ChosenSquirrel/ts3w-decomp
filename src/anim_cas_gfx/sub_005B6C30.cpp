#include <stdint.h>
extern "C" unsigned __cdecl sub_005F5160(unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_005B6C30(char* a0) {
    unsigned x1 = *(const volatile unsigned*)((uintptr_t)a0 + 0x80u);
    __asm__ volatile("" : "+a"(x1) : : "memory");
    unsigned x2 = sub_005F5160((unsigned)x1);
    return (unsigned)x2;
}
