#include <stdint.h>
extern "C" void __cdecl sub_005C95A0();

extern "C" __attribute__((no_stack_protector)) void __cdecl sub_005F7430() {
    unsigned r_eax;
    unsigned r_ecx;
    unsigned r_edx;
    r_ecx = *(const volatile unsigned*)(uintptr_t)0x1157DD4u;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (__builtin_expect(((r_ecx) == 0), 0)) goto L_1B;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_edx = *(const volatile unsigned*)((uintptr_t)r_eax + 8u);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    using F1 = unsigned (__thiscall*)(char*);
    r_eax = ((F1)r_edx)((char*)r_ecx);
    *(volatile unsigned*)(uintptr_t)0x1157DD4u = 0u;
    L_1B:
    r_ecx = *(const volatile unsigned*)(uintptr_t)0x1157DDCu;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (__builtin_expect(((r_ecx) == 0), 0)) goto L_36;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_edx = *(const volatile unsigned*)((uintptr_t)r_eax + 8u);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    using F2 = unsigned (__thiscall*)(char*);
    r_eax = ((F2)r_edx)((char*)r_ecx);
    *(volatile unsigned*)(uintptr_t)0x1157DDCu = 0u;
    L_36:
    r_ecx = *(const volatile unsigned*)(uintptr_t)0x1157DD8u;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (__builtin_expect(((r_ecx) == 0), 0)) goto L_51;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_edx = *(const volatile unsigned*)((uintptr_t)r_eax + 8u);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    using F3 = unsigned (__thiscall*)(char*);
    r_eax = ((F3)r_edx)((char*)r_ecx);
    *(volatile unsigned*)(uintptr_t)0x1157DD8u = 0u;
    L_51:
    __asm__ volatile("");
    sub_005C95A0();
    return;
}
