#include <stdint.h>
extern "C" unsigned __thiscall sub_00465950(char*);
extern "C" unsigned __thiscall sub_00464DB0(char*);
extern "C" unsigned __thiscall sub_004635A0(char*);

extern "C" __attribute__((target("sse2"), no_stack_protector)) unsigned __thiscall sub_00465F40(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    unsigned r_esi = 0;
    r_esi = r_ecx;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    if (((unsigned)(*(const unsigned*)((uintptr_t)r_esi + 0x414u)) == (unsigned)(1u))) goto L_3E;
    float f1 = 0.0f;
    __asm__ volatile("" : "+x"(f1) : : "memory");
    *(volatile float*)((uintptr_t)r_esi + 0x544u) = f1;
    *(volatile float*)((uintptr_t)r_esi + 0x548u) = f1;
    r_eax = *(const volatile unsigned*)((uintptr_t)r_esi + 0x4ECu);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    *(volatile unsigned*)((uintptr_t)r_esi + 0x4F0u) = r_eax;
    r_eax = sub_00465950((char*)r_ecx);
    r_ecx = r_esi;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = sub_00464DB0((char*)r_ecx);
    r_ecx = r_esi;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = sub_004635A0((char*)r_ecx);
    L_3E:
    r_eax = *(const volatile unsigned*)((uintptr_t)r_esi + 0x414u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
