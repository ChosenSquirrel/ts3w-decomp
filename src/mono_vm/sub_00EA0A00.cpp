#include <stdint.h>
extern "C" unsigned __cdecl sub_00E46B10(unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_00EA0A00(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    unsigned r_edx;
    r_eax = *(const volatile unsigned*)(uintptr_t)0x11F45C0u;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (__builtin_expect(((r_eax) != 0), 0)) goto L_19;
    r_eax = sub_00E46B10(0x10ED1B4u);
    r_eax = 0;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
    L_19:
    using F1 = unsigned (__thiscall*)(char*);
    return ((F1)r_eax)((char*)r_ecx);
}
