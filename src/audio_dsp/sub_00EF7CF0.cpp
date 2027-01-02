// compiler: msvc8
extern "C" void __cdecl sub_00ED5AB0(unsigned, unsigned, unsigned);

extern "C" unsigned __cdecl sub_00EF7CF0() {
    *(unsigned*)0x11A76DC = 0x11A7910;
    sub_00ED5AB0(0x11A76BC, 0x11A7850, 0);
    return 0x11A7910;
}
