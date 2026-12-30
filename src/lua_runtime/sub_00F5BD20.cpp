extern "C" void __cdecl sub_00F5BC20();
extern "C" void __cdecl sub_00F4C940(unsigned, unsigned, unsigned);

extern "C" __attribute__((target("tune=slm")))
unsigned __cdecl sub_00F5BD20(unsigned a1) {
    sub_00F5BC20();
    sub_00F4C940(a1, 0x113DC78u, 0x113D940u);
    return 2;
}
