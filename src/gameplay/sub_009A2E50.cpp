#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_009A2E50(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    if (__builtin_expect(((unsigned)(*(const unsigned*)((uintptr_t)r_ecx + 0x78u)) == (unsigned)(0u)), 0)) goto L_14;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x24u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (__builtin_expect(((unsigned)(r_eax) == (unsigned)(*(const unsigned*)((uintptr_t)r_ecx + 0x28u))), 0)) goto L_14;
    r_eax = 1u;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
    L_14:
    r_eax = 0;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
