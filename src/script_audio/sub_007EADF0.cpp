extern "C" __attribute__((target("tune=slm")))
unsigned __cdecl sub_007EADF0(unsigned a1, unsigned a2) {
    *(unsigned*)0x011D8C18u = a1;
    *(unsigned*)0x011D8C1Cu = a2;
    return a1;
}
