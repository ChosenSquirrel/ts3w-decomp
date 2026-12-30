#include <stdint.h>
extern "C" unsigned __cdecl sub_004E3F70(unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_00444930(char* a0, unsigned a1) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    unsigned r_esi = 0;
    r_esi = r_ecx;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_esi) = 0xF9EAF0u;
    using F1 = unsigned (__stdcall*)();
    r_eax = (*(F1*)(uintptr_t)0xF9EB3Cu)();
    bool cc2 = (((*(const unsigned char*)&a1) & (1u)) == 0);
    *(volatile unsigned char*)((uintptr_t)r_esi + 4u) = 0u;
    if (cc2) goto L_23;
    r_eax = sub_004E3F70(r_esi);
    L_23:
    r_eax = r_esi;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
