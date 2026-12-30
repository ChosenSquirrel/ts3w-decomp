#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) unsigned __cdecl sub_00EBACC0() {
    unsigned r_eax;
    unsigned r_edx;
    if (__builtin_expect(((unsigned)(*(const unsigned*)(uintptr_t)0x11F47DCu) == (unsigned)(0u)), 0)) goto L_1E;
    r_eax = *(const unsigned*)(uintptr_t)0x1195B7Cu;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    unsigned p1 = r_eax;
    using F2 = unsigned (__stdcall*)(unsigned);
    r_eax = (*(F2*)(uintptr_t)0xF95208u)(p1);
    if (__builtin_expect(((r_eax) == 0), 0)) goto L_1E;
    r_eax = (unsigned)(*(const unsigned char*)((uintptr_t)r_eax + 0x5Cu));
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    __asm__ volatile("#1");
    return r_eax;
    L_1E:
    r_eax = 0;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    __asm__ volatile("#2");
    return r_eax;
}
