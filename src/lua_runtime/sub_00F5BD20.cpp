extern "C" void __cdecl sub_00F5BC20();
extern "C" void __cdecl sub_00F4C940(unsigned, unsigned, unsigned);

extern "C" __attribute__((target("tune=slm"), no_stack_protector)) unsigned __cdecl sub_00F5BD20(unsigned a1) {
    unsigned v1 = a1;
    sub_00F5BC20();
    unsigned p2 = v1;
    sub_00F4C940(p2, 0x113DC78u, 0x113D940u);
    return 2u;
}
