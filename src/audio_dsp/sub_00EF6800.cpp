// compiler: msvc8
extern "C" void __cdecl sub_00ED5AB0(unsigned, unsigned, unsigned);

extern "C" unsigned __cdecl sub_00EF6800() {
    *(unsigned*)0x11A7034 = 0x11A7258;
    sub_00ED5AB0(0x11A7014, 0x11A7118, 0x11A7238);
    return 0x11A7258;
}
