#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __cdecl sub_00AFDDB0(volatile unsigned a1) {
    unsigned r_eax;
    r_eax = a1;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (__builtin_expect(((r_eax) == 0), 0)) goto L_21;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_eax + 0x2Cu);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (__builtin_expect((((*(const unsigned*)(uintptr_t)0x11E9138u) & (r_eax)) == 0), 0)) goto L_21;
    if (__builtin_expect((((*(const unsigned*)(uintptr_t)0x11E90FCu) & (r_eax)) != 0), 0)) goto L_21;
    r_eax = 1u;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
    L_21:
    r_eax = 0;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
