#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) void __thiscall sub_00443E10(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    unsigned r_esi = 0;
    r_esi = r_ecx;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    bool cc1 = ((unsigned)(*(const unsigned*)((uintptr_t)r_esi + 4u)) == (unsigned)(0u));
    *(volatile unsigned*)((uintptr_t)r_esi) = 0xF9EAA8u;
    if (cc1) goto L_30;
    if (((unsigned char)(*(const unsigned char*)((uintptr_t)r_esi + 0x10u)) == (unsigned char)(0u))) goto L_1B;
    using F2 = unsigned (__stdcall*)();
    r_eax = (*(F2*)(uintptr_t)0xF9EABCu)();
    L_1B:
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_esi + 4u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (((r_ecx) == 0)) goto L_29;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_edx = *(const volatile unsigned*)((uintptr_t)r_eax + 8u);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    using F3 = unsigned (__thiscall*)(char*);
    r_eax = ((F3)r_edx)((char*)r_ecx);
    L_29:
    *(volatile unsigned*)((uintptr_t)r_esi + 4u) = 0u;
    L_30:
    return;
}
