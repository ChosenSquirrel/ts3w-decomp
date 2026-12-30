extern "C" unsigned __cdecl sub_00E53470(unsigned, unsigned);

extern "C" __attribute__((target("tune=slm"), no_stack_protector)) unsigned __cdecl sub_00E534D0(unsigned a1) {
    unsigned v1 = a1;
    unsigned p2 = v1;
    unsigned v3 = sub_00E53470(p2, 0u);
    return v3;
}
