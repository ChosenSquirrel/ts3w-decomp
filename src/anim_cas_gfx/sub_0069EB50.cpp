#include <stdint.h>
extern "C" unsigned __thiscall sub_0069E950(char*, unsigned);

extern "C" __attribute__((no_stack_protector)) void __thiscall sub_0069EB50(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    unsigned r_esi = 0;
    r_esi = r_ecx;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    if (((unsigned)(*(const unsigned*)((uintptr_t)r_esi + 0xF0u)) != (unsigned)(3u))) goto L_1D;
    r_eax = sub_0069E950((char*)r_ecx, 0u);
    *(volatile unsigned*)((uintptr_t)r_esi + 0xECu) = 0u;
    L_1D:
    return;
}
