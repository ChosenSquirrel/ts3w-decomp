#include <stdint.h>
extern "C" unsigned __thiscall sub_005A00A0(char*);

extern "C" __attribute__((no_stack_protector)) void __thiscall sub_00AE0400(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    if (((unsigned char)(*(const unsigned char*)(uintptr_t)0x11EB610u) == (unsigned char)(0u))) goto L_27;
    *(volatile unsigned char*)(uintptr_t)0x11EB610u = 0u;
    r_eax = sub_005A00A0((char*)r_ecx);
    if (((r_eax) == 0)) goto L_27;
    r_edx = *(const volatile unsigned*)((uintptr_t)r_eax);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    r_ecx = r_eax;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = *(const volatile unsigned*)((uintptr_t)r_edx + 0x48u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    using F1 = unsigned (__thiscall*)(char*, unsigned);
    r_eax = ((F1)r_eax)((char*)r_ecx, 0x1068BC8u);
    L_27:
    return;
}
