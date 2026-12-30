#include <stdint.h>
extern "C" __attribute__((target("tune=slm"), no_stack_protector)) void __cdecl sub_00EA1470(unsigned a1) {
    unsigned r_eax = 0;
    unsigned r_ecx = 0;
    unsigned r_edx = 0;
    r_eax = a1;
    bool cc1 = (r_eax != 0);
    *(volatile unsigned*)(uintptr_t)0x1195B60u = r_eax;
    if (__builtin_expect(cc1, 0)) goto L_17;
    *(volatile unsigned*)(uintptr_t)0x1195B60u = 0xEA1080u;
    L_17:
    return;
}
