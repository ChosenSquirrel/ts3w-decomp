#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) void __thiscall sub_009CA3B0(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    unsigned r_esi = 0;
    r_esi = r_ecx;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    if (((unsigned)(*(const unsigned*)((uintptr_t)r_esi + 0x70u)) == (unsigned)(0u))) goto L_13;
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_esi + 0x70u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_edx = *(const volatile unsigned*)((uintptr_t)r_eax + 0x24u);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    using F1 = unsigned (__thiscall*)(char*);
    r_eax = ((F1)r_edx)((char*)r_ecx);
    L_13:
    if (((unsigned)(*(const unsigned*)((uintptr_t)r_esi + 0xA4u)) == (unsigned)(0u))) goto L_2A;
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_esi + 0xA4u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_edx = *(const volatile unsigned*)((uintptr_t)r_eax + 0x24u);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    using F2 = void (__thiscall*)(char*);
    ((F2)r_edx)((char*)r_ecx);
    return;
    L_2A:
    return;
}
