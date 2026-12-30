extern "C" unsigned __cdecl sub_00E713B0(unsigned, unsigned);

extern "C" __attribute__((target("tune=slm"), no_stack_protector)) unsigned __cdecl sub_00E69940(unsigned a1) {
    unsigned v1 = a1;
    unsigned p2 = v1;
    unsigned v3 = sub_00E713B0(p2, 0u);
    return v3;
}
