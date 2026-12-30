extern "C" unsigned __cdecl sub_00F7E8A6(unsigned, unsigned, unsigned);

extern "C" __attribute__((target("tune=slm"), no_stack_protector)) unsigned __cdecl sub_004303C0(volatile unsigned a1, volatile unsigned a2, volatile unsigned a3) {
    unsigned x1 = a3;
    unsigned x2 = a1;
    unsigned x3 = a2;
    unsigned x4 = (unsigned)(x1) << (7u);
    unsigned x5 = sub_00F7E8A6((unsigned)x3, (unsigned)x2, (unsigned)x4);
    return (unsigned)x5;
}
