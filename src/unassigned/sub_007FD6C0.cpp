extern "C" unsigned __cdecl sub_007D8E10(unsigned, unsigned);

extern "C" __attribute__((target("tune=slm"), no_stack_protector)) unsigned __thiscall sub_007FD6C0(char* a0, unsigned a1) {
    unsigned v1 = a1;
    unsigned p2 = v1;
    unsigned v3 = sub_007D8E10(p2, 0u);
    return v3;
}
