#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) void __thiscall sub_0060E7A0(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    unsigned r_esi = 0;
    r_esi = r_ecx;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    if (((unsigned)(*(const unsigned*)((uintptr_t)r_esi + 0xCu)) == (unsigned)(0u))) goto L_4F;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_esi + 0xCu);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_eax);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_edx = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x190u);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    unsigned p1 = r_eax;
    using F2 = unsigned (__thiscall*)(char*, unsigned, unsigned, unsigned, unsigned, unsigned);
    r_eax = ((F2)r_edx)((char*)r_ecx, p1, 0u, 0u, 0u, 0u);
    r_eax = *(const volatile unsigned*)((uintptr_t)r_esi + 0xCu);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_eax);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_edx = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x15Cu);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    unsigned p3 = r_eax;
    using F4 = unsigned (__thiscall*)(char*, unsigned, unsigned);
    r_eax = ((F4)r_edx)((char*)r_ecx, p3, 0u);
    r_eax = *(const volatile unsigned*)((uintptr_t)r_esi + 0xCu);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_eax);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_edx = *(const volatile unsigned*)((uintptr_t)r_ecx + 0x170u);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    unsigned p5 = r_eax;
    using F6 = unsigned (__thiscall*)(char*, unsigned, unsigned);
    r_eax = ((F6)r_edx)((char*)r_ecx, p5, 0u);
    r_esi = *(const volatile unsigned*)((uintptr_t)r_esi + 0xCu);
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    r_eax = *(const volatile unsigned*)((uintptr_t)r_esi);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_eax + 0x1ACu);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    unsigned p7 = r_esi;
    using F8 = unsigned (__thiscall*)(char*, unsigned, unsigned);
    r_eax = ((F8)r_ecx)((char*)r_ecx, p7, 0u);
    L_4F:
    return;
}
