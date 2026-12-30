extern "C" __attribute__((no_stack_protector)) unsigned __cdecl sub_00617790(volatile unsigned a1, volatile unsigned a2) {
    unsigned r_eax;
    unsigned r_ecx;
    r_ecx = a2;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    r_eax = a1;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    r_eax = r_eax >> ((unsigned char)r_ecx);
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    if (__builtin_expect(((r_eax) != 0), 0)) goto L_13;
    r_eax = 1u;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    L_13:
    return r_eax;
}
