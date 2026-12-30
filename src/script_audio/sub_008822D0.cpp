#include <stdint.h>
extern "C" __attribute__((minsize, no_stack_protector)) void __cdecl sub_008822D0() {
    unsigned r_eax;
    unsigned r_ecx;
    unsigned r_edx;
    r_eax = 0;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_ecx = 0x11D97E4u;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = __atomic_exchange_n((unsigned*)((uintptr_t)r_ecx), r_eax, __ATOMIC_SEQ_CST);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_eax = *(const volatile unsigned*)(uintptr_t)0x116929Cu;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (((unsigned)(r_eax) == (unsigned)(*(const unsigned*)(uintptr_t)0x11692A0u))) goto L_25;
    *(volatile unsigned char*)((uintptr_t)r_eax) = 0u;
    r_edx = *(const volatile unsigned*)(uintptr_t)0x116929Cu;
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    *(volatile unsigned*)(uintptr_t)0x11692A0u = r_edx;
    L_25:
    r_eax = *(const volatile unsigned*)(uintptr_t)0x11692BCu;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (((unsigned)(r_eax) == (unsigned)(*(const unsigned*)(uintptr_t)0x11692C0u))) goto L_3F;
    *(volatile unsigned char*)((uintptr_t)r_eax) = 0u;
    r_eax = *(const volatile unsigned*)(uintptr_t)0x11692BCu;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    *(volatile unsigned*)(uintptr_t)0x11692C0u = r_eax;
    L_3F:
    r_eax = *(const volatile unsigned*)(uintptr_t)0x11692ACu;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (((unsigned)(r_eax) == (unsigned)(*(const unsigned*)(uintptr_t)0x11692B0u))) goto L_5B;
    *(volatile unsigned char*)((uintptr_t)r_eax) = 0u;
    r_ecx = *(const volatile unsigned*)(uintptr_t)0x11692ACu;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    *(volatile unsigned*)(uintptr_t)0x11692B0u = r_ecx;
    L_5B:
    return;
}
