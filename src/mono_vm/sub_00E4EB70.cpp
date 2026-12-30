#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __cdecl sub_00E4EB70() {
    unsigned r_eax;
    unsigned r_edx;
    using F1 = unsigned (__stdcall*)();
    r_eax = (*(F1*)(uintptr_t)0xF95270u)();
    if (__builtin_expect(((int)(r_eax) >= 0), 0)) goto L_1E;
    r_eax = (unsigned)((unsigned char)r_eax);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (__builtin_expect(((unsigned)(r_eax) > (unsigned)(3u)), 0)) goto L_1E;
    r_eax = 1u;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    *(volatile unsigned*)(uintptr_t)0x11F40E4u |= r_eax;
    return r_eax;
    L_1E:
    r_eax = 0;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    *(volatile unsigned*)(uintptr_t)0x11F40E4u |= r_eax;
    return r_eax;
}
