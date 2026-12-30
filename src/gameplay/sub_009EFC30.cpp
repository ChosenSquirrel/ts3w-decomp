#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __cdecl sub_009EFC30() {
    unsigned r_eax;
    unsigned r_ecx;
    unsigned r_edx;
    r_eax = *(const volatile unsigned*)(uintptr_t)0x11EA3E0u;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (__builtin_expect(((r_eax) != 0), 0)) goto L_1B;
    r_ecx = *(const volatile unsigned*)(uintptr_t)0x11EA3DCu;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_edx = *(const volatile unsigned*)((uintptr_t)r_eax + 0xCu);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    using F1 = unsigned (__thiscall*)(char*);
    r_eax = ((F1)r_edx)((char*)r_ecx);
    *(volatile unsigned*)(uintptr_t)0x11EA3E0u = r_eax;
    L_1B:
    return r_eax;
}
