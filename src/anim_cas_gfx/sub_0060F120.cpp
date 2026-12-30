#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_0060F120(char* a0, volatile unsigned a1) {
    unsigned r_eax = 0;
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    r_eax = *(const volatile unsigned*)((uintptr_t)(r_ecx) + 0x11Cu);
    r_edx = a1;
    if (__builtin_expect(((unsigned)(r_eax) != (unsigned)(*(const unsigned*)((uintptr_t)(r_edx) + 0x14u))), 0)) goto L_29;
    r_eax = *(const volatile unsigned*)((uintptr_t)(r_ecx) + 0xCu);
    *(volatile unsigned*)((uintptr_t)(r_ecx) + 0x11Cu) = 0u;
    r_ecx = *(const volatile unsigned*)((uintptr_t)(r_eax));
    r_edx = *(const volatile unsigned*)((uintptr_t)(r_ecx) + 0x1A0u);
    unsigned p1 = r_eax;
    using F2 = unsigned (__thiscall*)(char*, unsigned, unsigned);
    r_eax = ((F2)(r_edx))((char*)(r_ecx), p1, 0u);
    L_29:
    return r_eax;
}
