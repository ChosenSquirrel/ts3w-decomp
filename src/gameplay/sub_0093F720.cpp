#include <stdint.h>
extern "C" unsigned __thiscall sub_0054C770(char*, unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_0093F720(char* a0) {
    unsigned x1 = sub_0054C770((char*)a0, 0xB3F291F8u);
    unsigned x2 = *(const volatile unsigned*)((uintptr_t)x1);
    __asm__ volatile("" : "+d"(x2) : : "memory");
    unsigned x3 = (unsigned)x1;
    __asm__ volatile("" : "+c"(x3) : : "memory");
    unsigned x4 = *(const volatile unsigned*)((uintptr_t)x2 + 4u);
    __asm__ volatile("" : "+a"(x4) : : "memory");
    using F6 = unsigned (__thiscall*)(char*, unsigned);
    unsigned x5 = ((F6)x4)((char*)x3, 0xB3F291F8u);
    return (unsigned)x5;
}
