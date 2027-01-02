// compiler: msvc8
extern "C" void __cdecl sub_00ED5AB0(unsigned, unsigned, unsigned);

extern "C" unsigned __cdecl sub_00EF05D0() {
    *(unsigned*)0x11A3FFC = 0x11A40B0;
    sub_00ED5AB0(0x11A3FDC, 0x11A4050, 0);
    return 0x11A40B0;
}
