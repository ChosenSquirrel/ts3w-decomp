// compiler: msvc8
extern "C" void __cdecl sub_00ED5AB0(unsigned, unsigned, unsigned);

extern "C" unsigned __cdecl sub_00EF1040() {
    *(unsigned*)0x11A4EF8 = 0x11A4F0C;
    sub_00ED5AB0(0x11A4ED8, 0x11A4F10, 0);
    return 0x11A4F0C;
}
