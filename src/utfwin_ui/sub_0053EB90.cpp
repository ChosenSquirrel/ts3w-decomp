#include <stdint.h>
extern "C" unsigned __thiscall sub_00515C80(char*);

extern "C" __attribute__((target("sse2"), no_stack_protector)) unsigned __thiscall sub_0053EB90(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    unsigned r_esi = 0;
    r_esi = r_ecx;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    r_eax = sub_00515C80((char*)r_ecx);
    float f1 = 0.0f;
    __asm__ volatile("" : "+x"(f1) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_esi + 0x250u) = 0xFBFB28u;
    *(volatile unsigned*)((uintptr_t)r_esi) = 0xFBFA90u;
    *(volatile unsigned*)((uintptr_t)r_esi + 4u) = 0xFBF968u;
    *(volatile unsigned*)((uintptr_t)r_esi + 0x250u) = 0xFBF920u;
    *(volatile unsigned*)((uintptr_t)r_esi + 0x254u) = 0xFFFFFFFFu;
    *(volatile float*)((uintptr_t)r_esi + 0x258u) = f1;
    *(volatile float*)((uintptr_t)r_esi + 0x25Cu) = f1;
    *(volatile float*)((uintptr_t)r_esi + 0x260u) = f1;
    *(volatile float*)((uintptr_t)r_esi + 0x264u) = f1;
    *(volatile unsigned*)((uintptr_t)r_esi + 0x268u) = 4u;
    *(volatile unsigned*)((uintptr_t)r_esi + 0x26Cu) = 3u;
    *(volatile unsigned*)((uintptr_t)r_esi + 0x270u) = 5u;
    *(volatile unsigned*)((uintptr_t)r_esi + 0x274u) = 0u;
    r_eax = r_esi;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
