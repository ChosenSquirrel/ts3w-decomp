#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) void __thiscall sub_0091ED80(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    unsigned r_edx;
    unsigned r_esi;
    r_esi = r_ecx;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_esi + 0x7Cu);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (__builtin_expect(((r_ecx) == 0), 0)) goto L_11;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_edx = *(const volatile unsigned*)((uintptr_t)r_eax + 4u);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    using F1 = unsigned (__thiscall*)(char*);
    r_eax = ((F1)r_edx)((char*)r_ecx);
    L_11:
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_esi + 0x78u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (__builtin_expect(((r_ecx) == 0), 0)) goto L_1F;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_edx = *(const volatile unsigned*)((uintptr_t)r_eax + 4u);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    using F2 = unsigned (__thiscall*)(char*);
    r_eax = ((F2)r_edx)((char*)r_ecx);
    L_1F:
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_esi + 0x74u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (__builtin_expect(((r_ecx) == 0), 0)) goto L_2D;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_edx = *(const volatile unsigned*)((uintptr_t)r_eax + 4u);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    using F3 = unsigned (__thiscall*)(char*);
    r_eax = ((F3)r_edx)((char*)r_ecx);
    L_2D:
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_esi + 0x70u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (__builtin_expect(((r_ecx) == 0), 0)) goto L_3B;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_edx = *(const volatile unsigned*)((uintptr_t)r_eax + 4u);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    using F4 = unsigned (__thiscall*)(char*);
    r_eax = ((F4)r_edx)((char*)r_ecx);
    L_3B:
    if (__builtin_expect(((r_esi) == 0), 0)) goto L_48;
    *(volatile unsigned*)((uintptr_t)r_esi + 4u) = 0x107396Cu;
    __asm__ volatile("#1");
    return;
    L_48:
    r_eax = 0;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_eax) = 0x107396Cu;
    __asm__ volatile("#2");
    return;
}
