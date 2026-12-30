#include <stdint.h>
extern "C" unsigned __cdecl sub_004E3F70(unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_005E5430(char* a0, volatile unsigned a1) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    unsigned r_edx;
    unsigned r_esi;
    r_esi = r_ecx;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    r_eax = *(const volatile unsigned*)((uintptr_t)r_esi);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (__builtin_expect(((r_eax) == 0), 0)) goto L_3C;
    r_ecx = *(const volatile unsigned*)(uintptr_t)0x11D3C84u;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (__builtin_expect(((r_ecx) == 0), 0)) goto L_20;
    r_edx = *(const volatile unsigned*)((uintptr_t)r_ecx);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    r_eax = *(const volatile unsigned*)((uintptr_t)r_edx + 0x3Cu);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    unsigned p1 = r_esi;
    using F2 = unsigned (__thiscall*)(char*, unsigned, unsigned);
    r_eax = ((F2)r_eax)((char*)r_ecx, p1, 0xD4B150u);
    L_20:
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_esi);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (__builtin_expect(((r_ecx) == 0), 0)) goto L_3C;
    r_edx = *(const volatile unsigned*)((uintptr_t)r_esi);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    if (__builtin_expect(((((unsigned char)r_edx) & (3u)) != 0), 0)) goto L_3C;
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_esi);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_edx = *(const volatile unsigned*)((uintptr_t)r_eax + 4u);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    using F3 = unsigned (__thiscall*)(char*);
    r_eax = ((F3)r_edx)((char*)r_ecx);
    *(volatile unsigned*)((uintptr_t)r_esi) = 0u;
    L_3C:
    if (__builtin_expect((((*(const unsigned char*)&a1) & (1u)) == 0), 0)) goto L_4C;
    unsigned p4 = r_esi;
    r_eax = sub_004E3F70(p4);
    L_4C:
    r_eax = r_esi;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
