// compiler: msvc8
extern "C" void __cdecl sub_00ED5AB0(unsigned, unsigned, unsigned);

extern "C" unsigned __cdecl sub_00EF71C0() {
    *(unsigned*)0x11A7554 = 0x11A7628;
    sub_00ED5AB0(0x11A7534, 0x11A7F40, 0x11A75C8);
    return 0x11A7628;
}
