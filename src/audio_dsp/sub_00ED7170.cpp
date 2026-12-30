#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_00ED7170(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    unsigned r_edx;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x40u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (__builtin_expect(((r_eax) != 0), 0)) goto L_12;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x4Cu);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    unsigned p1 = r_eax;
    using F2 = unsigned (__stdcall*)(unsigned);
    r_eax = (*(F2*)(uintptr_t)0xF9512Cu)(p1);
    return r_eax;
    L_12:
    using F3 = unsigned (__thiscall*)(char*);
    return ((F3)r_eax)((char*)r_ecx);
}
