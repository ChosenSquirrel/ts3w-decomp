extern "C" unsigned __thiscall sub_00E75260(char*);
extern "C" unsigned __cdecl sub_00EA40B0(unsigned, unsigned);

extern "C" __attribute__((no_stack_protector)) unsigned __cdecl sub_00EA4140(volatile unsigned a1) {
    unsigned r_eax;
    unsigned r_ecx;
    unsigned r_edx;
    r_eax = sub_00E75260((char*)r_ecx);
    r_ecx = a1;
    __asm__ volatile("" : "+c"(r_ecx) : : "memory");
    if (__builtin_expect(((r_ecx) == 0), 0)) goto L_18;
    unsigned p1 = r_ecx;
    unsigned p2 = r_eax;
    r_eax = sub_00EA40B0(p2, p1);
    return r_eax;
    L_18:
    r_eax = 0;
    __asm__ volatile("" : "+a"(r_eax) : : "memory");
    return r_eax;
}
