extern "C" unsigned __cdecl sub_004FED70(unsigned, unsigned, unsigned);

extern "C" __attribute__((target("tune=slm"), no_stack_protector)) unsigned __cdecl sub_0083A6B0(unsigned a1) {
    unsigned v1 = a1;
    unsigned p2 = v1;
    unsigned v3 = sub_004FED70(p2, 0u, 0xAu);
    return v3;
}
