extern "C" void __cdecl sub_00F4C770(unsigned, unsigned, unsigned, unsigned);

extern "C" __attribute__((target("tune=slm"), no_stack_protector)) unsigned __cdecl sub_00F66F10(unsigned a1) {
    unsigned v1 = a1;
    unsigned p2 = v1;
    sub_00F4C770(p2, 0u, 0x11ADD48u, 0u);
    return 0u;
}
