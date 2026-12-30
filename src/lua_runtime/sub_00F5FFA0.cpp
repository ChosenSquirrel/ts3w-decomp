extern "C" unsigned __cdecl sub_00F4C770(unsigned, unsigned, unsigned, unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __cdecl sub_00F5FFA0(volatile unsigned a1) {
    unsigned r_eax;
    unsigned r_edx;
    r_eax = a1;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    unsigned p1 = r_eax;
    r_eax = sub_00F4C770(p1, 0x10415D4u, 0x113E5F0u, 0u);
    r_eax = 1u;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
