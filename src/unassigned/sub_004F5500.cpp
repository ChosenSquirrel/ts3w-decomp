extern "C" unsigned __cdecl sub_004FFA00(unsigned, unsigned, unsigned);

extern "C" __attribute__((target("tune=slm"), no_stack_protector)) unsigned __cdecl sub_004F5500(unsigned a1) {
    unsigned v1 = a1;
    unsigned p2 = v1;
    unsigned v3 = sub_004FFA00(p2, 0u, 0xAu);
    return v3;
}
