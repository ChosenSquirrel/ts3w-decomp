#include <stdint.h>
extern "C" unsigned __thiscall sub_00875450(char*);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_00874B20(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    unsigned r_edx;
    unsigned r_esi;
    r_esi = r_ecx;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_esi) = 0x102A754u;
    *(volatile unsigned*)((uintptr_t)r_esi + 4u) = 0x107396Cu;
    r_eax = 0;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_ecx = (unsigned)((uintptr_t)r_esi + 8u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = __atomic_exchange_n((unsigned*)((uintptr_t)r_ecx), r_eax, __ATOMIC_SEQ_CST);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_eax = (unsigned)((uintptr_t)r_esi + 0xCu);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    *(volatile unsigned*)(uintptr_t)0x11D972Cu = r_eax;
    r_ecx = (unsigned)((uintptr_t)r_esi + 0x10u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_esi) = 0x102A764u;
    *(volatile unsigned*)((uintptr_t)r_esi + 4u) = 0x102A760u;
    *(volatile unsigned char*)((uintptr_t)r_eax) = 0u;
    r_eax = sub_00875450((char*)r_ecx);
    r_eax = r_esi;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
