extern "C" __attribute__((no_stack_protector)) unsigned __cdecl sub_00F1F6A0(volatile unsigned a1) {
    unsigned r_eax;
    r_eax = a1;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (__builtin_expect(((unsigned)(r_eax) == (unsigned)(0x6468564Du)), 0)) goto L_23;
    if (__builtin_expect(((unsigned)(r_eax) == (unsigned)(0x6C484353u)), 0)) goto L_23;
    if (__builtin_expect(((unsigned char)((unsigned char)r_eax) != (unsigned char)(0x53u)), 0)) goto L_1D;
    r_eax = r_eax >> (8u);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (__builtin_expect(((unsigned char)((unsigned char)r_eax) == (unsigned char)(0x54u)), 0)) goto L_23;
    L_1D:
    r_eax = 1u;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    __asm__ volatile("#1");
    return r_eax;
    L_23:
    r_eax = 0;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    __asm__ volatile("#2");
    return r_eax;
}
