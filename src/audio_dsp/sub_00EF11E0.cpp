// compiler: msvc8
extern "C" void __cdecl sub_00ED5AB0(unsigned, unsigned, unsigned);

extern "C" unsigned __cdecl sub_00EF11E0() {
    *(unsigned*)0x11A5BF8 = 0x11A5D40;
    sub_00ED5AB0(0x11A5BD8, 0x11A5C20, 0);
    return 0x11A5D40;
}
