#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_009B1EE0(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x24u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (__builtin_expect(((r_eax) == 0), 0)) goto L_17;
    r_eax = r_eax + (0x210u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    bool cc1 = ((unsigned)(*(const unsigned*)((uintptr_t)r_ecx + 0x18u)) == (unsigned)(r_eax));
    *(volatile unsigned*)((uintptr_t)r_ecx + 0x24u) = r_eax;
    if (__builtin_expect(cc1, 0)) goto L_17;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_eax);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    __asm__ volatile("#1");
    return r_eax;
    L_17:
    r_eax = 0;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    __asm__ volatile("#2");
    return r_eax;
}
