#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_00405210(char* a0, unsigned a1, unsigned a2, unsigned a3) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    r_eax = a1;
    if (((r_eax) == 0)) goto L_D;
    r_edx = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x34u);
    *(volatile unsigned*)((uintptr_t)r_eax) = r_edx;
    L_D:
    if (((int)(*(const unsigned*)((uintptr_t)r_ecx + 0x34u)) <= (int)(0u))) goto L_1F;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x30u);
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x10u);
    r_eax = (unsigned)((uintptr_t)r_ecx + ((uintptr_t)r_eax * 4u));
    return r_eax;
    L_1F:
    r_eax = 0;
    return r_eax;
}
