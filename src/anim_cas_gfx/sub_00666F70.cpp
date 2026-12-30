#include <stdint.h>
extern "C" unsigned __thiscall sub_00666A40(char*);

extern "C" __attribute__((target("tune=slm"), no_stack_protector)) unsigned __thiscall sub_00666F70(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    unsigned r_esi = 0;
    r_esi = r_ecx;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    if (((int)(*(const unsigned*)((uintptr_t)r_esi + 0x48u)) > (int)(0u))) goto L_E;
    r_eax = sub_00666A40((char*)r_ecx);
    L_E:
    *(volatile unsigned*)((uintptr_t)r_esi + 0x48u) += 1u;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_esi + 0x48u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
