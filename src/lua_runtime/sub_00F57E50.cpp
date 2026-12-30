extern "C" unsigned __cdecl sub_00F57C80(unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __cdecl sub_00F57E50(volatile unsigned a1) {
    unsigned r_eax;
    unsigned r_edx;
    unsigned r_ebx;
    r_ebx = a1;
    __asm__ volatile("" : "+b"(r_ebx) : : "memory");
    r_eax = sub_00F57C80(0u);
    return r_eax;
}
