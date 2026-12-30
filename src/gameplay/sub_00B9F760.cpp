#include <stdint.h>
extern "C" unsigned __thiscall sub_00C88D80(char*);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_00B9F760(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    unsigned r_edx;
    unsigned r_esi;
    r_esi = r_ecx;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_esi) = 0x107396Cu;
    r_eax = 0;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_ecx = (unsigned)((uintptr_t)r_esi + 4u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = __atomic_exchange_n((unsigned*)((uintptr_t)r_ecx), r_eax, __ATOMIC_SEQ_CST);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_esi + 8u) = 0xFE1A5Cu;
    r_eax = 0;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_esi) = 0x10711D8u;
    *(volatile unsigned*)((uintptr_t)r_esi + 8u) = 0x10702ACu;
    *(volatile unsigned*)((uintptr_t)r_esi + 0xCu) = r_eax;
    *(volatile unsigned*)((uintptr_t)r_esi + 0x10u) = r_eax;
    *(volatile unsigned*)((uintptr_t)r_esi + 0x18u) = r_eax;
    *(volatile unsigned*)((uintptr_t)r_esi + 0x1Cu) = r_eax;
    *(volatile unsigned*)((uintptr_t)r_esi + 0x20u) = r_eax;
    *(volatile unsigned*)((uintptr_t)r_esi + 0x24u) = r_eax;
    *(volatile unsigned*)((uintptr_t)r_esi + 0x28u) = r_eax;
    *(volatile unsigned char*)((uintptr_t)r_esi + 0x2Cu) = (unsigned char)r_eax;
    *(volatile unsigned*)((uintptr_t)r_esi + 0x30u) = r_eax;
    *(volatile unsigned*)((uintptr_t)r_esi + 0x34u) = r_eax;
    *(volatile unsigned char*)((uintptr_t)r_esi + 0x38u) = (unsigned char)r_eax;
    *(volatile unsigned char*)((uintptr_t)r_esi + 0x39u) = (unsigned char)r_eax;
    r_edx = 0;
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    r_ecx = (unsigned)((uintptr_t)r_esi + 0x3Cu);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_edx = __atomic_exchange_n((unsigned*)((uintptr_t)r_ecx), r_edx, __ATOMIC_SEQ_CST);
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_esi + 0x40u) = r_eax;
    *(volatile unsigned*)((uintptr_t)r_esi + 0x44u) = r_eax;
    r_eax = sub_00C88D80((char*)r_ecx);
    *(volatile unsigned char*)(uintptr_t)0x11EC530u = (unsigned char)r_eax;
    r_eax = r_esi;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
