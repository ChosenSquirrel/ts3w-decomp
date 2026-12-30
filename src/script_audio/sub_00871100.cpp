#include <stdint.h>
extern "C" unsigned __thiscall sub_008B05D0(char*);

extern "C" __attribute__((target("sse2"), no_stack_protector)) unsigned __thiscall sub_00871100(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    unsigned r_esi = 0;
    r_esi = r_ecx;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    r_eax = sub_008B05D0((char*)r_ecx);
    float f1 = *(const volatile float*)(uintptr_t)0x106E33Cu;
    __asm__ volatile("" : "+x"(f1) : : "memory");
    *(volatile float*)((uintptr_t)r_esi + 0x18B0u) = f1;
    float f2 = *(const volatile float*)(uintptr_t)0x106C770u;
    __asm__ volatile("" : "+x"(f2) : : "memory");
    r_eax = 0;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    *(volatile float*)((uintptr_t)r_esi + 0x18B4u) = f2;
    float f3 = 0.0f;
    __asm__ volatile("" : "+x"(f3) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_esi + 0x18A0u) = r_eax;
    *(volatile unsigned*)((uintptr_t)r_esi + 0x18A4u) = r_eax;
    *(volatile unsigned*)((uintptr_t)r_esi + 0x18A8u) = r_eax;
    *(volatile unsigned*)((uintptr_t)r_esi + 0x18ACu) = r_eax;
    *(volatile float*)((uintptr_t)r_esi + 0x18B8u) = f3;
    float f4 = *(const volatile float*)(uintptr_t)0xFCB68Cu;
    __asm__ volatile("" : "+x"(f4) : : "memory");
    *(volatile unsigned char*)((uintptr_t)r_esi + 0x18C0u) = (unsigned char)r_eax;
    *(volatile unsigned char*)((uintptr_t)r_esi + 0x18C1u) = (unsigned char)r_eax;
    *(volatile unsigned*)((uintptr_t)r_esi) = 0x102A230u;
    *(volatile unsigned*)((uintptr_t)r_esi + 4u) = 0x103A910u;
    *(volatile unsigned*)((uintptr_t)r_esi + 8u) = 0x102A22Cu;
    *(volatile float*)((uintptr_t)r_esi + 0x18BCu) = f4;
    *(volatile unsigned*)((uintptr_t)r_esi + 0x18D0u) = 0x102A214u;
    r_eax = 0x11C7E54u;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_esi + 0x18C4u) = r_eax;
    *(volatile unsigned*)((uintptr_t)r_esi + 0x18C8u) = r_eax;
    *(volatile unsigned*)((uintptr_t)r_esi + 0x18CCu) = 0x11C7E56u;
    r_eax = r_esi;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
