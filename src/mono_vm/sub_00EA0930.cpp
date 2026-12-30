#include <stdint.h>
extern "C" unsigned __cdecl sub_00E45BE0(unsigned, unsigned, unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __cdecl sub_00EA0930(volatile unsigned a1) {
    unsigned r_eax;
    unsigned r_ecx;
    unsigned r_edx;
    using F1 = unsigned (__stdcall*)(unsigned);
    r_eax = (*(F1*)(uintptr_t)0xF9512Cu)(0x11F4574u);
    r_eax = a1;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_eax + 0x30u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_edx = *(const volatile unsigned*)(uintptr_t)0x11F4590u;
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    unsigned p2 = r_ecx;
    unsigned p3 = r_edx;
    r_eax = sub_00E45BE0(p3, 0xEA08E0u, p2);
    using F4 = unsigned (__stdcall*)(unsigned);
    r_eax = (*(F4*)(uintptr_t)0xF95130u)(0x11F4574u);
    return r_eax;
}
