extern "C" void __cdecl sub_00F4C770(unsigned, unsigned, unsigned, unsigned);

extern "C" __attribute__((target("tune=slm")))
unsigned __cdecl sub_00F66F10(unsigned a1) {
    sub_00F4C770(a1, 0, 0x11ADD48u, 0);
    return 0;
}
