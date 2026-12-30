extern "C" unsigned __cdecl sub_00AFFCC0(unsigned, unsigned);

extern "C" __attribute__((target("tune=slm"), no_stack_protector)) unsigned __cdecl sub_00ACFA30(unsigned a1) {
    unsigned v1 = a1;
    unsigned p2 = v1;
    unsigned v3 = sub_00AFFCC0(p2, 4u);
    return v3;
}
