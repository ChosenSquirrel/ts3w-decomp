extern "C" unsigned __cdecl sub_004330D0(unsigned, unsigned, unsigned, unsigned);

extern "C" __attribute__((target("tune=slm"), no_stack_protector)) unsigned __cdecl sub_004331D0(volatile unsigned a1, volatile unsigned a2, volatile unsigned a3) {
    unsigned v1 = a3;
    unsigned v2 = a2;
    unsigned v3 = a1;
    unsigned p4 = v1;
    unsigned p5 = v2;
    unsigned p6 = v3;
    unsigned v7 = sub_004330D0(p6, 0xFu, p5, p4);
    return v7;
}
