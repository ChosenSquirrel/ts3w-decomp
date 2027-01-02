// compiler: msvc8
extern "C" void __cdecl sub_00ED5AB0(unsigned, unsigned, unsigned);

extern "C" unsigned __cdecl sub_00EEF540() {
    *(unsigned*)0x11A3490 = 0x11A34A4;
    sub_00ED5AB0(0x11A3470, 0x11A34A8, 0);
    return 0x11A34A4;
}
