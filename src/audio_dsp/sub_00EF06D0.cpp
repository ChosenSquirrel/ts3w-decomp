// compiler: msvc8
extern "C" void __cdecl sub_00ED5AB0(unsigned, unsigned, unsigned);

extern "C" unsigned __cdecl sub_00EF06D0() {
    *(unsigned*)0x11A40F8 = 0x11A410C;
    sub_00ED5AB0(0x11A40D8, 0x11A4110, 0);
    return 0x11A410C;
}
