extern "C" unsigned __cdecl sub_00E679C0(unsigned, unsigned, unsigned, unsigned);

extern "C" __attribute__((target("tune=slm"), no_stack_protector)) unsigned __cdecl sub_00E67B60(volatile unsigned a1, volatile unsigned a2) {
    unsigned v1 = a2;
    unsigned v2 = a1;
    unsigned p3 = v1;
    unsigned p4 = v2;
    unsigned v5 = sub_00E679C0(p4, p3, 0u, 0u);
    return v5;
}
