#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __cdecl sub_004B9680(unsigned a1) {
    unsigned r_eax = 0;
    unsigned r_ecx = 0;
    unsigned r_edx = 0;
    r_ecx = a1;
    r_eax = *(const unsigned*)((uintptr_t)(r_ecx) + 0x124u);
    if (__builtin_expect(((r_eax) == 0), 0)) goto L_1B;
    r_ecx = *(const unsigned*)((uintptr_t)(r_ecx) + 0x120u);
    if (__builtin_expect(((r_ecx) == 0), 0)) goto L_1B;
    r_eax = ((r_eax) - (r_ecx));
    return r_eax;
    L_1B:
    r_eax = 0u;
    return r_eax;
}
