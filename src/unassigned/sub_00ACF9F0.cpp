extern "C" unsigned __cdecl sub_00AFFCC0(unsigned, unsigned);

extern "C" __attribute__((target("tune=slm"), no_stack_protector)) unsigned __cdecl sub_00ACF9F0(unsigned a1) {
    unsigned v1 = a1;
    unsigned p2 = v1;
    unsigned v3 = sub_00AFFCC0(p2, 2u);
    return v3;
}
