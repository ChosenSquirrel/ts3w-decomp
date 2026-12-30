#include <stdint.h>
extern "C" unsigned __cdecl sub_00F7E8A6(unsigned, unsigned, unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __cdecl sub_00E4A450() {
    unsigned r_ecx = 0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    if (((unsigned)(*(const unsigned*)(uintptr_t)0x11949B4u) != (unsigned)(0u))) goto L_23;
    r_eax = *(const volatile unsigned*)(uintptr_t)0x123434Cu;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_ecx = *(const volatile unsigned*)(uintptr_t)0x1234350u;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = sub_00F7E8A6(r_ecx, r_eax, 0x2000u);
    L_23:
    r_edx = *(const volatile unsigned*)(uintptr_t)0x1234354u;
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    r_eax = *(const volatile unsigned*)(uintptr_t)0x1234358u;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_eax = sub_00F7E8A6(r_eax, r_edx, 0x2000u);
    return r_eax;
}
