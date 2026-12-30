#include <stdint.h>
extern "C" unsigned __cdecl sub_00861230(unsigned, unsigned);
extern "C" unsigned __thiscall sub_00D19B50(char*);
extern "C" void __thiscall sub_00CD3560(char*);

extern "C" __attribute__((target("tune=slm"), no_stack_protector)) void __thiscall sub_00D19BB0(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    unsigned r_edx;
    unsigned r_ebx;
    unsigned r_esi;
    r_esi = r_ecx;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    r_ebx = 0;
    __asm__ volatile("" : "+b"(r_ebx) : : "memory");
    if (__builtin_expect(((unsigned char)(*(const unsigned char*)((uintptr_t)r_esi + 0x5Cu)) == (unsigned char)((unsigned char)r_ebx)), 0)) goto L_9F;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_esi + 0x16Cu);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (__builtin_expect(((unsigned)(r_eax) == (unsigned)(r_ebx)), 0)) goto L_29;
    unsigned p1 = r_ebx;
    unsigned p2 = r_eax;
    r_eax = sub_00861230(p2, p1);
    *(volatile unsigned*)((uintptr_t)r_esi + 0x16Cu) = r_ebx;
    L_29:
    r_ecx = (unsigned)((uintptr_t)r_esi - 0x28u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = sub_00D19B50((char*)r_ecx);
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_esi + 0x178u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    bool cc3 = ((unsigned)(r_ecx) == (unsigned)(r_ebx));
    *(volatile unsigned char*)((uintptr_t)r_esi + 0x5Cu) = (unsigned char)r_ebx;
    if (__builtin_expect(cc3, 0)) goto L_7E;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_edx = *(const volatile unsigned*)((uintptr_t)r_eax + 0x20u);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    using F4 = unsigned (__thiscall*)(char*);
    r_eax = ((F4)r_edx)((char*)r_ecx);
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_esi + 0x178u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_edx = *(const volatile unsigned*)((uintptr_t)r_eax + 8u);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    using F5 = unsigned (__thiscall*)(char*);
    r_eax = ((F5)r_edx)((char*)r_ecx);
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_esi + 0x178u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (__builtin_expect(((unsigned)(r_ecx) == (unsigned)(r_ebx)), 0)) goto L_7E;
    *(volatile unsigned*)((uintptr_t)r_esi + 0x178u) = r_ebx;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx + 4u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_eax = r_eax + (-0x1);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    bool cc6 = ((unsigned)(r_eax) != (unsigned)(r_ebx));
    *(volatile unsigned*)((uintptr_t)r_ecx + 4u) = r_eax;
    if (__builtin_expect(cc6, 0)) goto L_7E;
    *(volatile unsigned*)((uintptr_t)r_ecx + 4u) = 1u;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_edx = *(const volatile unsigned*)((uintptr_t)r_eax);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    using F7 = unsigned (__thiscall*)(char*, unsigned);
    r_eax = ((F7)r_edx)((char*)r_ecx, 1u);
    L_7E:
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_esi + 0xA8u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (__builtin_expect(((unsigned)(r_ecx) == (unsigned)(r_ebx)), 0)) goto L_96;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_edx = *(const volatile unsigned*)((uintptr_t)r_eax);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    using F8 = unsigned (__thiscall*)(char*, unsigned);
    r_eax = ((F8)r_edx)((char*)r_ecx, 1u);
    *(volatile unsigned*)((uintptr_t)r_esi + 0xA8u) = r_ebx;
    L_96:
    r_ecx = r_esi;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    sub_00CD3560((char*)r_ecx);
    return;
    L_9F:
    return;
}
