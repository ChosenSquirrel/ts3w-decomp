extern "C" void __cdecl sub_00F52860(unsigned, unsigned);

extern "C" __attribute__((target("tune=slm")))
unsigned __cdecl sub_00F605F0(unsigned a1) {
    sub_00F52860(a1, 0x113E660u);
    return 0;
}
