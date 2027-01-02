// compiler: msvc8
extern "C" void __cdecl sub_00ED5AB0(unsigned, unsigned, unsigned);

extern "C" unsigned __cdecl sub_00EF8070() {
    *(unsigned*)0x11A7974 = 0x11A7F38;
    sub_00ED5AB0(0x11A7954, 0x11A7BC8, 0x11A7F28);
    return 0x11A7F38;
}
