extern "C" void __cdecl sub_00F527D0(unsigned);

extern "C" __attribute__((target("tune=slm"), no_stack_protector)) unsigned __cdecl sub_00F4AD60(unsigned a1) {
    unsigned v1 = a1;
    unsigned p2 = v1;
    sub_00F527D0(p2);
    return 0u;
}
