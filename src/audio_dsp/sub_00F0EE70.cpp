#include <stdint.h>
extern "C" unsigned __thiscall sub_00ED7170(char*);
extern "C" unsigned __thiscall sub_00ED7190(char*);

extern "C" __attribute__((no_stack_protector)) unsigned __cdecl sub_00F0EE70(volatile unsigned a1) {
    unsigned r_eax;
    unsigned r_ecx;
    unsigned r_edx;
    if (__builtin_expect(((unsigned char)(*(const unsigned char*)(uintptr_t)0x120AE2Cu) != (unsigned char)(0u)), 0)) goto L_F;
    r_eax = 0xFFFFFFF6u;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
    L_F:
    r_ecx = *(const volatile unsigned*)(uintptr_t)0x11FFC28u;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = sub_00ED7170((char*)r_ecx);
    r_eax = a1;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_ecx = *(const volatile unsigned*)(uintptr_t)0x11FFC28u;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    *(volatile unsigned*)(((uintptr_t)r_eax * 4u) + 0x120B1DCu) = 0u;
    r_eax = sub_00ED7190((char*)r_ecx);
    r_eax = 0;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
