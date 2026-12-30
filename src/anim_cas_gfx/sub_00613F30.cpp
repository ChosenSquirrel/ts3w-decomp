#include <stdint.h>
extern "C" unsigned __thiscall sub_00610390(char*, unsigned);

extern "C" __attribute__((no_stack_protector)) void __thiscall sub_00613F30(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    unsigned r_esi = 0;
    r_esi = r_ecx;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    if (((unsigned)(*(const unsigned*)((uintptr_t)r_esi + 8u)) == (unsigned)(0u))) goto L_27;
    r_ecx = *(const volatile unsigned*)(uintptr_t)0x11CECC8u;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (((r_ecx) == 0)) goto L_27;
    unsigned p1 = r_esi;
    r_eax = sub_00610390((char*)r_ecx, p1);
    *(volatile unsigned*)((uintptr_t)r_esi + 4u) = 0u;
    *(volatile unsigned*)((uintptr_t)r_esi + 8u) = 0u;
    L_27:
    return;
}
