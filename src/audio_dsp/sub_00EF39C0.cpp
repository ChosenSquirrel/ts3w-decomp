#include <stdint.h>
extern "C" unsigned __thiscall sub_00ED7230(char*, unsigned, unsigned);

extern "C" __attribute__((no_stack_protector)) void __thiscall sub_00EF39C0(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    unsigned r_esi = 0;
    r_esi = r_ecx;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    if (((unsigned)(*(const unsigned*)((uintptr_t)r_esi + 0x84u)) == (unsigned)(0u))) goto L_27;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_esi + 0x80u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_esi + 4u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    unsigned p1 = r_eax;
    r_eax = sub_00ED7230((char*)r_ecx, p1, 0u);
    *(volatile unsigned*)((uintptr_t)r_esi + 0x84u) = 0u;
    L_27:
    return;
}
