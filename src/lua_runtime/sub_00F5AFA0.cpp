extern "C" void __cdecl sub_00F5AF00();
extern "C" unsigned __cdecl sub_00F4A030(unsigned, unsigned);
extern "C" void __cdecl sub_00F49FC0(unsigned, unsigned);
extern "C" void __cdecl sub_00F4A800(unsigned, unsigned);

extern "C" __attribute__((target("tune=slm"), no_stack_protector)) unsigned __cdecl sub_00F5AFA0(unsigned a1) {
    unsigned r_eax = 0;
    unsigned r_ecx = 0;
    unsigned r_edx = 0;
    unsigned r_esi = 0;
    r_esi = a1;
    sub_00F5AF00();
    unsigned p1 = r_esi;
    r_eax = sub_00F4A030(p1, 0xFFFFFFFFu);
    if (__builtin_expect(((r_eax) == 0), 0)) goto L_2E;
    unsigned p2 = r_esi;
    sub_00F49FC0(p2, 0xFFFFD8EEu);
    r_eax = 1u;
    return r_eax;
    L_2E:
    unsigned p3 = r_esi;
    sub_00F4A800(p3, 0xFFFFFFFFu);
    r_eax = 1u;
    return r_eax;
}
