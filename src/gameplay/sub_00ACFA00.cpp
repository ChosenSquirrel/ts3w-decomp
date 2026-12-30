extern "C" unsigned __cdecl sub_00AFFCC0(unsigned, unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __cdecl sub_00ACFA00(volatile unsigned a1) {
    unsigned r_eax;
    unsigned r_edx;
    unsigned r_esi;
    r_esi = a1;
    __asm__ volatile("" : "+S"(r_esi) : : "memory");
    unsigned p1 = r_esi;
    r_eax = sub_00AFFCC0(p1, 1u);
    if (__builtin_expect((((unsigned char)r_eax) != 0), 0)) goto L_27;
    unsigned p2 = r_esi;
    r_eax = sub_00AFFCC0(p2, 2u);
    if (__builtin_expect((((unsigned char)r_eax) != 0), 0)) goto L_27;
    r_eax = 0;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
    L_27:
    r_eax = 1u;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
