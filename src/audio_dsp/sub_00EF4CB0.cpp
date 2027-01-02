// compiler: msvc8
extern "C" void __cdecl sub_00ED5AB0(unsigned, unsigned, unsigned);

extern "C" unsigned __cdecl sub_00EF4CB0() {
    *(unsigned*)0x11A6738 = 0x11A674C;
    sub_00ED5AB0(0x11A6718, 0x11A6750, 0x11A6810);
    return 0x11A674C;
}
