extern "C" unsigned __cdecl sub_004DDBD0(unsigned, unsigned, unsigned);

extern "C" __attribute__((no_stack_protector)) void __cdecl sub_009C5AA0(volatile unsigned a1, volatile unsigned a2) {
    unsigned r_ecx = 0;
    unsigned r_edx = 0;
    unsigned r_eax = 0;
    r_eax = a1;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (((r_eax) == 0)) goto L_18;
    r_ecx = a2;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    unsigned p1 = r_ecx;
    unsigned p2 = r_eax;
    r_eax = sub_004DDBD0(p2, p1, 1u);
    L_18:
    return;
}
