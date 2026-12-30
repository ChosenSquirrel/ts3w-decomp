#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __cdecl sub_00E697A0(volatile unsigned a1) {
    unsigned r_eax;
    r_eax = a1;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (__builtin_expect(((unsigned)(*(const unsigned*)((uintptr_t)r_eax + 0xB4u)) != (unsigned)(0u)), 0)) goto L_10;
    L_D:
    r_eax = 0;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
    L_10:
    if ((((*(const unsigned char*)((uintptr_t)r_eax + 0x14u)) & (8u)) == 0)) goto L_D;
    r_eax = *(const volatile unsigned*)(uintptr_t)0x1220FD0u;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_eax = r_eax + (r_eax);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_eax = r_eax + (r_eax);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_eax = r_eax | (2u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
