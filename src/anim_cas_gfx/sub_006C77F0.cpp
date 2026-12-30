#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) void __thiscall sub_006C77F0(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    unsigned r_esi = 0;
    r_esi = r_ecx;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_esi + 0x24u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_edx = *(const volatile unsigned*)((uintptr_t)r_eax + 0x18u);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    using F1 = unsigned (__thiscall*)(char*);
    r_eax = ((F1)r_edx)((char*)r_ecx);
    if ((((unsigned char)r_eax) == 0)) goto L_2B;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_esi);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_edx = *(const volatile unsigned*)((uintptr_t)r_eax + 0xCu);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    r_ecx = r_esi;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    using F2 = unsigned (__thiscall*)(char*);
    r_eax = ((F2)r_edx)((char*)r_ecx);
    if (((unsigned)(*(const unsigned*)((uintptr_t)r_esi + 0x28u)) == (unsigned)(0u))) goto L_2B;
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_esi + 0x28u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_edx = *(const volatile unsigned*)((uintptr_t)r_eax + 0xCu);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    using F3 = void (__thiscall*)(char*);
    ((F3)r_edx)((char*)r_ecx);
    return;
    L_2B:
    return;
}
