extern "C" unsigned __cdecl sub_00F7E8B8(unsigned, unsigned, unsigned);

extern "C" __attribute__((target("tune=slm"), no_stack_protector)) unsigned __cdecl sub_00F79B30(unsigned a1) {
    unsigned v1 = a1;
    unsigned p2 = v1;
    unsigned v3 = sub_00F7E8B8(p2, 0u, 0x34u);
    return v3;
}
