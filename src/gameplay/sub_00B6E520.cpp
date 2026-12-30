#include <stdint.h>
extern "C" unsigned __thiscall sub_00B6D8F0(char*, unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __thiscall sub_00B6E520(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    unsigned r_edx;
    if (__builtin_expect(((unsigned char)(*(const unsigned char*)((uintptr_t)r_ecx + 4u)) == (unsigned char)(0u)), 0)) goto L_13;
    if (__builtin_expect(((unsigned)(*(const unsigned*)((uintptr_t)r_ecx + 0x1Cu)) != (unsigned)(0u)), 0)) goto L_13;
    r_eax = sub_00B6D8F0((char*)r_ecx, 0u);
    L_13:
    return r_eax;
}
