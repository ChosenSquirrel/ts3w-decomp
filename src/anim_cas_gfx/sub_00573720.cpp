#include <stdint.h>
extern "C" __attribute__((minsize, no_stack_protector)) unsigned char __thiscall sub_00573720(char* a0) {
    unsigned r_eax = 0;
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    r_eax = (unsigned)(unsigned char)(*(const unsigned char*)((uintptr_t)(r_ecx) + 0x34u));
    *(volatile unsigned*)((uintptr_t)(r_ecx) + 0x34u) &= 0xFFFFFFFEu;
    r_ecx = *(const unsigned*)((uintptr_t)(r_ecx) + 0x24u);
    r_eax = (unsigned)((unsigned char)(r_eax) & (unsigned char)(1u));
    if (__builtin_expect(((r_ecx) == 0), 0)) goto L_17;
    r_eax = (unsigned)((unsigned char)(r_eax) | (unsigned char)(*(const unsigned char*)((uintptr_t)(r_ecx) + 0x10u)));
    *(volatile unsigned char*)((uintptr_t)(r_ecx) + 0x10u) = 0u;
    L_17:
    return (unsigned char)(r_eax);
}
