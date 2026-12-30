extern "C" unsigned __cdecl sub_00793F10(unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);

extern "C" __attribute__((target("tune=slm"), no_stack_protector)) unsigned __stdcall sub_00CD2DC0(volatile unsigned a1, volatile unsigned a2, volatile unsigned a3) {
    unsigned v1 = a1;
    unsigned v2 = a2;
    unsigned v3 = a3;
    unsigned p4 = v1;
    unsigned p5 = v2;
    unsigned p6 = v3;
    unsigned v7 = sub_00793F10(p6, 0u, 0u, 0u, 1u, p5, p4);
    return v7;
}
