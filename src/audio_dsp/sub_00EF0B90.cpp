// compiler: msvc8
extern "C" void __cdecl sub_00ED5AB0(unsigned, unsigned, unsigned);

extern "C" unsigned __cdecl sub_00EF0B90() {
    *(unsigned*)0x11A4468 = 0x11A447C;
    sub_00ED5AB0(0x11A4448, 0x11A4480, 0);
    return 0x11A447C;
}
