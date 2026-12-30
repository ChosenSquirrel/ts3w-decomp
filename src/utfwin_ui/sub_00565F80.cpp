#include <stdint.h>
extern "C" unsigned __thiscall sub_0056BC80(char*);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_00565F80(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    unsigned r_edx;
    unsigned r_esi;
    r_esi = r_ecx;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_esi + 0x2Cu);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = sub_0056BC80((char*)r_ecx);
    if (__builtin_expect((((unsigned char)r_eax) == 0), 0)) goto L_14;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_esi + 0x2Cu);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
    L_14:
    r_eax = *(const volatile unsigned*)((uintptr_t)r_esi + 0x50u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (__builtin_expect(((r_eax) != 0), 0)) goto L_1E;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_esi + 0x3Cu);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    L_1E:
    return r_eax;
}
