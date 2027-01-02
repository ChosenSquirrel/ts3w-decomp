// compiler: msvc8
extern "C" void __cdecl sub_00ED5AB0(unsigned, unsigned, unsigned);

extern "C" unsigned __cdecl sub_00EEF6D0() {
    *(unsigned*)0x11A352C = 0x11A3700;
    sub_00ED5AB0(0x11A350C, 0x11A3610, 0);
    return 0x11A3700;
}
