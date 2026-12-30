#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_009B1EC0(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x14u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    bool cc1 = ((unsigned)(r_eax) == (unsigned)(*(const unsigned*)((uintptr_t)r_ecx + 0x18u)));
    *(volatile unsigned*)((uintptr_t)r_ecx + 0x24u) = r_eax;
    if (__builtin_expect(cc1, 0)) goto L_E;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_eax);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
    L_E:
    r_eax = 0;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
