#include <stdint.h>
extern "C" unsigned __thiscall sub_00605C70(char*);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_00605CE0(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    unsigned r_edx;
    unsigned r_esi;
    r_esi = r_ecx;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    r_eax = *(const volatile unsigned*)((uintptr_t)r_esi + 0x48u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_eax = r_eax & (*(const unsigned*)((uintptr_t)r_esi + 0x4Cu));
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (__builtin_expect(((unsigned)(r_eax) != (unsigned)(0xFFFFFFFFu)), 0)) goto L_13;
    r_eax = sub_00605C70((char*)r_ecx);
    L_13:
    r_edx = *(const volatile unsigned*)((uintptr_t)r_esi + 0x4Cu);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    r_eax = *(const volatile unsigned*)((uintptr_t)r_esi + 0x48u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
