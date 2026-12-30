#include <stdint.h>
extern "C" __attribute__((no_stack_protector)) float __thiscall sub_006A8E50(char* a0) {
    unsigned r_ecx = (unsigned)a0;
    unsigned r_eax;
    r_eax = *(const unsigned*)((uintptr_t)r_ecx + 8u);
    float fp1 = *(const float*)(((uintptr_t)r_eax * 4u) + 0xFF36F4u);
    float fp2 = (fp1) * (*(const float*)(uintptr_t)0xFF3700u);
    return (float)(fp2);
}
