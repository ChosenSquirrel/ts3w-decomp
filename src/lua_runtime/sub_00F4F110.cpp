#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned char __cdecl sub_00F4F110(volatile unsigned a1) {
    unsigned r_eax;
    unsigned r_edx;
    r_eax = a1;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_eax + 0x804u);
    if (__builtin_expect(((r_eax) == 0), 0)) goto L_15;
    unsigned p1 = r_eax;
    using F2 = unsigned (__stdcall*)(unsigned);
    r_eax = (*(F2*)(uintptr_t)0xF95354u)(p1);
    L_15:
    r_eax = (unsigned)(unsigned char)(1u);
    return (unsigned char)r_eax;
}
