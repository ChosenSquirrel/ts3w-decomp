extern "C" void __cdecl sub_00F4C770(unsigned, unsigned, unsigned, unsigned);

extern "C" __attribute__((target("tune=slm")))
unsigned __cdecl sub_00F5FFA0(unsigned a1) {
    sub_00F4C770(a1, 0x10415D4u, 0x113E5F0u, 0);
    return 1;
}
