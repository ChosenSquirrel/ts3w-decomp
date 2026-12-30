extern "C" unsigned __cdecl sub_00E70330(unsigned, unsigned, unsigned, unsigned);

extern "C" __attribute__((target("tune=slm"), no_stack_protector)) unsigned __cdecl sub_00E70D30(volatile unsigned a1, volatile unsigned a2, volatile unsigned a3) {
    unsigned v1 = a3;
    unsigned v2 = a2;
    unsigned v3 = a1;
    unsigned p4 = v1;
    unsigned p5 = v2;
    unsigned p6 = v3;
    unsigned v7 = sub_00E70330(p6, p5, p4, 0u);
    return v7;
}
