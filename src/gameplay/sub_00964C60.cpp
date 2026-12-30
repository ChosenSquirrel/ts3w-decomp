#include <stdint.h>
extern "C" unsigned __thiscall sub_0049D1B0(char*);

extern "C" __attribute__((target("sse2"), no_stack_protector)) unsigned __thiscall sub_00964C60(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    unsigned r_edx;
    unsigned r_ebx;
    unsigned r_esi;
    r_esi = r_ecx;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_esi) = 0xFEBF38u;
    *(volatile unsigned*)((uintptr_t)r_esi + 4u) = 0x107396Cu;
    r_eax = 0;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_ecx = (unsigned)((uintptr_t)r_esi + 8u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = __atomic_exchange_n((unsigned*)((uintptr_t)r_ecx), r_eax, __ATOMIC_SEQ_CST);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    float f1 = *(const volatile float*)(uintptr_t)0x1044B08u;
    __asm__ volatile("" : "+x"(f1) : : "memory");
    r_ebx = 0;
    __asm__ volatile("" : "+b"(r_ebx) : : "memory");
    r_ecx = (unsigned)((uintptr_t)r_esi + 0x18u);
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_esi) = 0x1044BF8u;
    *(volatile unsigned*)((uintptr_t)r_esi + 4u) = 0x1044BF0u;
    *(volatile unsigned*)((uintptr_t)r_esi + 0xCu) = r_ebx;
    *(volatile float*)((uintptr_t)r_esi + 0x10u) = f1;
    r_eax = sub_0049D1B0((char*)r_ecx);
    *(volatile unsigned*)((uintptr_t)r_esi + 0x34u) = r_ebx;
    *(volatile unsigned*)((uintptr_t)r_esi + 0x24u) = r_ebx;
    *(volatile unsigned char*)((uintptr_t)r_esi + 0x30u) = (unsigned char)r_ebx;
    *(volatile unsigned char*)((uintptr_t)r_esi + 0x14u) = (unsigned char)r_ebx;
    *(volatile unsigned char*)((uintptr_t)r_esi + 0x15u) = (unsigned char)r_ebx;
    *(volatile unsigned*)((uintptr_t)r_esi + 0x20u) = 0x10u;
    *(volatile unsigned*)((uintptr_t)r_esi + 0x28u) = 0x963870u;
    *(volatile unsigned*)((uintptr_t)r_esi + 0x2Cu) = r_esi;
    *(volatile unsigned char*)((uintptr_t)r_esi + 0x31u) = 0xFEu;
    r_eax = r_esi;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
