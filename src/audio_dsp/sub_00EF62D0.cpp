// compiler: msvc8
extern "C" void __cdecl sub_00ED5AB0(unsigned, unsigned, unsigned);

extern "C" unsigned __cdecl sub_00EF62D0() {
    *(unsigned*)0x11A6F28 = 0x11A6F3C;
    sub_00ED5AB0(0x11A6F08, 0x11A6F40, 0x11A7000);
    return 0x11A6F3C;
}
