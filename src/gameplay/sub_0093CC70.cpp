#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_0093CC70(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    if (__builtin_expect(((unsigned)(*(const unsigned*)((uintptr_t)r_ecx + 0x50u)) != (unsigned)(0u)), 0)) goto L_1B;
    if (__builtin_expect(((unsigned)(*(const unsigned*)((uintptr_t)r_ecx + 0x58u)) != (unsigned)(0u)), 0)) goto L_1B;
    if (__builtin_expect(((unsigned)(*(const unsigned*)((uintptr_t)r_ecx + 0x5Cu)) != (unsigned)(0u)), 0)) goto L_1B;
    if (__builtin_expect(((unsigned)(*(const unsigned*)((uintptr_t)r_ecx + 0x54u)) != (unsigned)(0u)), 0)) goto L_1B;
    r_eax = 0;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
    L_1B:
    r_eax = 1u;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
