#include <stdint.h>
extern "C" unsigned __thiscall sub_00C33550(char*);
extern "C" unsigned __thiscall sub_00C32B50(char*);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_00C337F0(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    unsigned r_esi = 0;
    r_esi = r_ecx;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    if (((unsigned char)(*(const unsigned char*)((uintptr_t)r_esi + 0x34u)) == (unsigned char)(0u))) goto L_19;
    r_eax = sub_00C33550((char*)r_ecx);
    r_ecx = r_esi;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = sub_00C32B50((char*)r_ecx);
    *(volatile unsigned char*)((uintptr_t)r_esi + 0x34u) = 0u;
    L_19:
    r_eax = *(const volatile unsigned*)((uintptr_t)r_esi + 0x30u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
