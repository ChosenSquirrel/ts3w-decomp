extern "C" unsigned __cdecl sub_00E4B850(unsigned, unsigned);

extern "C" __attribute__((target("tune=slm"), no_stack_protector)) unsigned __cdecl sub_00E502F0(unsigned a1) {
    unsigned v1 = a1;
    unsigned p2 = v1;
    unsigned v3 = sub_00E4B850(0xE50160u, p2);
    return v3;
}
