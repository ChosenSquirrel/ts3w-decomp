// compiler: msvc8
extern "C" void __cdecl sub_00ED5AB0(unsigned, unsigned, unsigned);

extern "C" unsigned __cdecl sub_00EF0460() {
    *(unsigned*)0x11A3D4C = 0x11A3FA4;
    sub_00ED5AB0(0x11A3D2C, 0x11A3FA8, 0);
    return 0x11A3FA4;
}
