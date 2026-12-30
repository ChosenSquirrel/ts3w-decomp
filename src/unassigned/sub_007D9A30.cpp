extern "C" unsigned __cdecl sub_004FED50(unsigned, unsigned, unsigned);

extern "C" __attribute__((target("tune=slm"), no_stack_protector)) unsigned __cdecl sub_007D9A30(unsigned a1) {
    unsigned v1 = a1;
    unsigned p2 = v1;
    unsigned v3 = sub_004FED50(p2, 0u, 0xAu);
    return v3;
}
