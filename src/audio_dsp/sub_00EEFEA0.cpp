// compiler: msvc8
extern "C" void __cdecl sub_00ED5AB0(unsigned, unsigned, unsigned);

extern "C" unsigned __cdecl sub_00EEFEA0() {
    *(unsigned*)0x11A3B94 = 0x11A3C98;
    sub_00ED5AB0(0x11A3B74, 0x11A3C08, 0);
    return 0x11A3C98;
}
