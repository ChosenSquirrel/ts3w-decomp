#include <stdint.h>
extern "C" unsigned __thiscall sub_00EB9F40(char*);

extern "C" __attribute__((no_stack_protector)) unsigned __cdecl sub_00EA18F0(unsigned a1) {
    unsigned r_ecx = 0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    unsigned r_esi = 0;
    r_esi = a1;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    r_eax = *(const volatile unsigned*)((uintptr_t)r_esi);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_eax);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (((unsigned)(r_ecx) != (unsigned)(*(const unsigned*)(uintptr_t)0x1220EB8u))) goto L_19;
    r_eax = sub_00EB9F40((char*)r_ecx);
    *(volatile unsigned*)((uintptr_t)r_eax + 0x24u) = r_esi;
    L_19:
    using F1 = unsigned (__cdecl*)(unsigned);
    r_eax = (*(F1*)(uintptr_t)0x1195B64u)(r_esi);
    return r_eax;
}
