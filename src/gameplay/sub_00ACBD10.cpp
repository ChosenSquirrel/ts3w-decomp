#include <stdint.h>
extern "C" unsigned __thiscall sub_00AC6D90(char*);
extern "C" unsigned __thiscall sub_00ABB390(char*);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_00ACBD10(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    unsigned r_edx;
    unsigned r_esi;
    r_esi = r_ecx;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    bool cc1 = ((unsigned)(*(const unsigned*)((uintptr_t)r_esi + 0x2E8u)) != (unsigned)(0u));
    *(volatile unsigned char*)((uintptr_t)r_esi + 0x414u) = 1u;
    if (__builtin_expect(cc1, 0)) goto L_3B;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_esi + 0x298u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (__builtin_expect(((r_eax) == 0), 0)) goto L_2B;
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_eax + 0x120u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (__builtin_expect(((unsigned)(r_ecx) != (unsigned)(*(const unsigned*)((uintptr_t)r_eax + 0x124u))), 0)) goto L_3B;
    L_2B:
    r_ecx = r_esi;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = sub_00AC6D90((char*)r_ecx);
    *(volatile unsigned char*)((uintptr_t)r_esi + 0x414u) = 0u;
    return r_eax;
    L_3B:
    r_ecx = r_esi;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = sub_00ABB390((char*)r_ecx);
    *(volatile unsigned char*)((uintptr_t)r_esi + 0x414u) = 0u;
    return r_eax;
}
