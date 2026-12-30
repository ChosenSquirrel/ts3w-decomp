extern "C" unsigned __cdecl sub_00F7E8B8(unsigned, unsigned, unsigned);

extern "C" __attribute__((target("tune=slm"), no_stack_protector)) unsigned __cdecl sub_00436650(volatile unsigned a1, volatile unsigned a2, volatile unsigned a3, volatile unsigned a4) {
    unsigned v1 = a4;
    unsigned v2 = a3;
    unsigned v3 = a2;
    unsigned p4 = v1;
    unsigned p5 = v2;
    unsigned p6 = v3;
    unsigned v7 = sub_00F7E8B8(p6, p5, p4);
    return v7;
}
