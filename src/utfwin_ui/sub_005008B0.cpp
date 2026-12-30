#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_005008B0(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    if (__builtin_expect(((unsigned)(*(const unsigned*)((uintptr_t)r_ecx)) != (unsigned)(0u)), 0)) goto L_1D;
    if (__builtin_expect(((unsigned)(*(const unsigned*)((uintptr_t)r_ecx + 4u)) != (unsigned)(0u)), 0)) goto L_1D;
    if (__builtin_expect(((unsigned)(*(const unsigned*)((uintptr_t)r_ecx + 8u)) != (unsigned)(0u)), 0)) goto L_1D;
    if (__builtin_expect(((unsigned)(*(const unsigned*)((uintptr_t)r_ecx + 0xCu)) != (unsigned)(0u)), 0)) goto L_1D;
    r_eax = 1u;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
    L_1D:
    r_eax = 0;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
