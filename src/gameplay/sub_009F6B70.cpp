#include <stdint.h>
extern "C" unsigned __thiscall sub_00A0C350(char*);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_009F6B70(char* a0) {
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
    *(volatile unsigned*)((uintptr_t)r_esi + 8u) = 0x1055B98u;
    r_edx = 0x11CDCE8u;
    __asm__ volatile("" : "+d"(r_edx) : : "memory");
    r_eax = 1u;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_eax = __atomic_fetch_add((unsigned*)((uintptr_t)r_edx), r_eax, __ATOMIC_SEQ_CST);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_esi + 8u) = 0x1055B98u;
    *(volatile unsigned*)((uintptr_t)r_esi) = 0x1055B9Cu;
    *(volatile unsigned*)((uintptr_t)r_esi + 8u) = 0x1055C30u;
    r_eax = 0;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_ecx = (unsigned)((uintptr_t)r_esi + 0x28u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_esi + 0x10u) = 0x10558D8u;
    *(volatile unsigned*)((uintptr_t)r_esi + 0x14u) = r_eax;
    *(volatile unsigned*)((uintptr_t)r_esi + 0x18u) = r_eax;
    *(volatile unsigned*)((uintptr_t)r_esi + 0x1Cu) = r_eax;
    *(volatile unsigned*)((uintptr_t)r_esi + 0x20u) = r_eax;
    *(volatile unsigned*)((uintptr_t)r_esi + 0x24u) = r_eax;
    r_eax = sub_00A0C350((char*)r_ecx);
    r_eax = r_esi;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
