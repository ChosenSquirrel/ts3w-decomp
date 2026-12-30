#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) void __cdecl sub_00589610() {
    unsigned r_eax;
    r_eax = *(const volatile unsigned*)(uintptr_t)0x11CDCFCu;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (__builtin_expect(((r_eax) != 0), 0)) goto L_A;
    return;
    L_A:
    r_eax = r_eax + (0x10u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return;
}
