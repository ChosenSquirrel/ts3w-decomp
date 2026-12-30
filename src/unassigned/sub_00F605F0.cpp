extern "C" void __cdecl sub_00F52860(unsigned, unsigned);

extern "C" __attribute__((target("tune=slm"), no_stack_protector)) unsigned __cdecl sub_00F605F0(unsigned a1) {
    unsigned v1 = a1;
    unsigned p2 = v1;
    sub_00F52860(p2, 0x113E660u);
    return 0u;
}
