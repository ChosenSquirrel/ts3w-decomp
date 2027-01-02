// compiler: msvc8
extern "C" void __cdecl sub_00ED5AB0(unsigned, unsigned, unsigned);

extern "C" unsigned __cdecl sub_00EF0D50() {
    *(unsigned*)0x11A45B0 = 0x11A45C4;
    sub_00ED5AB0(0x11A4590, 0x11A45C8, 0);
    return 0x11A45C4;
}
