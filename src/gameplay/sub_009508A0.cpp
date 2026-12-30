#include <stdint.h>
extern "C" unsigned __thiscall sub_0059A500(char*);

extern "C" __attribute__((no_stack_protector)) void __thiscall sub_009508A0(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    unsigned r_edx;
    unsigned r_esi;
    r_esi = r_ecx;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    r_ecx = *(const volatile unsigned*)(uintptr_t)0x11D3C84u;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (((r_ecx) == 0)) goto L_18;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_ecx);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_eax = *(const volatile unsigned*)((uintptr_t)r_eax + 0x40u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_edx = (unsigned)((uintptr_t)r_esi + 0x30u);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    unsigned p1 = r_edx;
    using F2 = unsigned (__thiscall*)(char*, unsigned);
    r_eax = ((F2)r_eax)((char*)r_ecx, p1);
    L_18:
    r_ecx = *(const volatile unsigned*)((uintptr_t)r_esi + 0x38u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_esi = r_esi + (0x38u);
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    if (((r_ecx) == 0)) goto L_2B;
    r_eax = sub_0059A500((char*)r_ecx);
    r_ecx = 0;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_ecx = __atomic_exchange_n((unsigned*)((uintptr_t)r_esi), r_ecx, __ATOMIC_SEQ_CST);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    L_2B:
    return;
}
