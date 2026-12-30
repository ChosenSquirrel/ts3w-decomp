extern "C" void __cdecl sub_00F527D0(unsigned);

extern "C" __attribute__((target("tune=slm")))
unsigned __cdecl sub_00F4AD60(unsigned a1) {
    sub_00F527D0(a1);
    return 0;
}
