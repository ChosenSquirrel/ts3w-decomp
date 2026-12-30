extern "C" unsigned __cdecl sub_004FA590(unsigned, unsigned, unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __cdecl sub_0099AA60(volatile unsigned a1) {
    unsigned r_eax;
    unsigned r_edx;
    r_eax = a1;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (__builtin_expect(((r_eax) == 0), 0)) goto L_19;
    unsigned p1 = r_eax;
    r_eax = sub_004FA590(p1, 0x811C9DC5u, 0u);
    return r_eax;
    L_19:
    r_eax = 0;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
