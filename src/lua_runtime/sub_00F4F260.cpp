#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) void __cdecl sub_00F4F260(volatile unsigned a1) {
    unsigned r_eax;
    unsigned r_edx;
    r_eax = a1;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (__builtin_expect(((unsigned)(r_eax) == (unsigned)(0xFFFFFFFFu)), 0)) goto L_29;
    unsigned p1 = r_eax;
    using F2 = unsigned (__stdcall*)(unsigned);
    r_eax = (*(F2*)(uintptr_t)0xF959E4u)(p1);
    if (__builtin_expect(((r_eax) == 0), 0)) goto L_29;
    using F3 = unsigned (__stdcall*)();
    r_eax = (*(F3*)(uintptr_t)0xF959C4u)();
    unsigned p4 = r_eax;
    using F5 = unsigned (__cdecl*)(unsigned, unsigned);
    r_eax = (*(F5*)(uintptr_t)0xF955BCu)(0x113C8DCu, p4);
    L_29:
    return;
}
