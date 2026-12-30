extern "C" unsigned __cdecl sub_004E0020(unsigned, unsigned);

extern "C" __attribute__((target("tune=slm"), no_stack_protector)) unsigned __cdecl sub_004E0200(unsigned a1) {
    unsigned v1 = a1;
    unsigned p2 = v1;
    unsigned v3 = sub_004E0020(p2, 1u);
    return v3;
}
