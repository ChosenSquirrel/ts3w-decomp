#include <stdint.h>
extern "C" __attribute__((target("tune=slm"), no_stack_protector)) unsigned __cdecl sub_005C9480() {
    unsigned r_eax;
    r_eax = *(const volatile unsigned*)(uintptr_t)0x1155ABCu;
    r_eax = r_eax - (*(const unsigned*)(uintptr_t)0x1155AB8u);
    r_eax = (unsigned)((int)r_eax >> (2u));
    r_eax = r_eax + (1u);
    return r_eax;
}
