extern "C" __attribute__((no_stack_protector)) unsigned __cdecl sub_00455970(volatile unsigned a1) {
    unsigned r_eax;
    r_eax = a1;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (__builtin_expect(((unsigned)(r_eax) == (unsigned)(0x5Cu)), 0)) goto L_16;
    if (__builtin_expect(((unsigned)(r_eax) == (unsigned)(0x2Fu)), 0)) goto L_16;
    if (__builtin_expect(((unsigned)(r_eax) == (unsigned)(0x3Au)), 0)) goto L_16;
    r_eax = 0;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
    L_16:
    r_eax = 1u;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
