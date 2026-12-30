extern "C" unsigned __cdecl sub_0041CE90(unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __cdecl sub_0041DB80(volatile unsigned a1) {
    unsigned r_eax;
    unsigned r_edx;
    unsigned r_esi;
    r_esi = a1;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    r_eax = sub_0041CE90(0xD9u);
    return r_eax;
}
