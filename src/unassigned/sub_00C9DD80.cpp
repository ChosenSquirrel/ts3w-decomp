extern "C" unsigned __cdecl sub_00C9D450(unsigned, unsigned, unsigned, unsigned);

extern "C" __attribute__((target("tune=slm"), no_stack_protector)) unsigned __cdecl sub_00C9DD80(volatile unsigned a1, volatile unsigned a2, volatile unsigned a3) {
    unsigned v1 = a3;
    unsigned v2 = a2;
    unsigned v3 = a1;
    unsigned p4 = v1;
    unsigned p5 = v2;
    unsigned p6 = v3;
    unsigned v7 = sub_00C9D450(p6, 0u, p5, p4);
    return v7;
}
