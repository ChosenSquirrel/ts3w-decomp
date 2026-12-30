#include <stdint.h>
extern "C" unsigned __thiscall sub_006DCD20(char*);

extern "C" __attribute__((no_stack_protector)) void __thiscall sub_00B31FE0(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    unsigned r_esi = 0;
    r_esi = r_ecx;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_esi + 0x98u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (((r_ecx) == 0)) goto L_4B;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_edx = *(const volatile unsigned*)((uintptr_t)r_eax + 0x80u);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    using F1 = unsigned (__thiscall*)(char*, unsigned, unsigned);
    r_eax = ((F1)r_edx)((char*)r_ecx, 0u, 0xFCBCC8u);
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_esi + 0x98u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_ecx = r_ecx + (0x210u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = sub_006DCD20((char*)r_ecx);
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_esi + 0x98u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (((r_ecx) == 0)) goto L_4B;
    *(volatile unsigned*)((uintptr_t)r_esi + 0x98u) = 0u;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_edx = *(const volatile unsigned*)((uintptr_t)r_eax + 4u);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    using F2 = void (__thiscall*)(char*);
    ((F2)r_edx)((char*)r_ecx);
    return;
    L_4B:
    return;
}
