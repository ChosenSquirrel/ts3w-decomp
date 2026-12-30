extern "C" unsigned __cdecl sub_004FA560(unsigned, unsigned, unsigned);

extern "C" __attribute__((target("tune=slm"), no_stack_protector)) unsigned __thiscall sub_00AFD540(char* a0, unsigned a1) {
    unsigned v1 = a1;
    unsigned p2 = v1;
    unsigned v3 = sub_004FA560(p2, 0x40u, 0x811C9DC5u);
    return v3;
}
