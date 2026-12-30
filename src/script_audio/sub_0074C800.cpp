#include <stdint.h>
extern "C" float __thiscall sub_0074C720(char*, unsigned);

extern "C" __attribute__((target("tune=slm"), no_stack_protector)) float __thiscall sub_0074C800(char* a0, unsigned a1) {
    unsigned v1 = a1;
    unsigned p2 = v1;
    float fr3 = sub_0074C720((char*)((uintptr_t)a0), p2);
    return (1.0f - fr3);
}
