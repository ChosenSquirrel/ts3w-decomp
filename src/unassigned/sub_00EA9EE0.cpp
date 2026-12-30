extern "C" unsigned __cdecl sub_00EA9A50(unsigned, unsigned, unsigned, unsigned);

extern "C" __attribute__((target("tune=slm"), no_stack_protector)) unsigned __cdecl sub_00EA9EE0(volatile unsigned a1, volatile unsigned a2) {
    unsigned v1 = a2;
    unsigned v2 = a1;
    unsigned p3 = v1;
    unsigned p4 = v2;
    unsigned v5 = sub_00EA9A50(p4, 0u, 0u, p3);
    return v5;
}
