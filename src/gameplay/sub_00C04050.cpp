extern "C" __attribute__((no_stack_protector)) unsigned __cdecl sub_00C04050(volatile unsigned a1) {
    unsigned r_eax;
    r_eax = a1;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (__builtin_expect(((unsigned)(r_eax) == (unsigned)(0x11u)), 0)) goto L_11;
    if (__builtin_expect(((unsigned)(r_eax) == (unsigned)(0x1Cu)), 0)) goto L_11;
    r_eax = 0;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
    L_11:
    r_eax = 1u;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
