#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __cdecl sub_00502150() {
    unsigned r_eax;
    r_eax = *(const volatile unsigned*)(uintptr_t)0x114E46Cu;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (__builtin_expect(((r_eax) != 0), 0)) goto L_13;
    r_eax = 0x114E470u;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    *(volatile unsigned*)(uintptr_t)0x114E46Cu = r_eax;
    L_13:
    return r_eax;
}
