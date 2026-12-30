extern "C" unsigned __cdecl sub_00F2C830(unsigned);

extern "C" __attribute__((target("tune=slm"), no_stack_protector)) unsigned __cdecl sub_00F2CB30(volatile unsigned a1) {
    unsigned v1 = a1;
    unsigned p2 = v1;
    unsigned v3 = sub_00F2C830(p2);
    return v3;
}
