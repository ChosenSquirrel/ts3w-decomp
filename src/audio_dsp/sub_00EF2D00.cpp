// compiler: msvc8
extern "C" void __cdecl sub_00ED5AB0(unsigned, unsigned, unsigned);

extern "C" unsigned __cdecl sub_00EF2D00() {
    *(unsigned*)0x11A62F8 = 0x11A634C;
    sub_00ED5AB0(0x11A62D8, 0x11A6350, 0);
    return 0x11A634C;
}
