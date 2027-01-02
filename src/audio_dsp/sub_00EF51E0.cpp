// compiler: msvc8
extern "C" void __cdecl sub_00ED5AB0(unsigned, unsigned, unsigned);

extern "C" unsigned __cdecl sub_00EF51E0() {
    *(unsigned*)0x11A6970 = 0x11A6984;
    sub_00ED5AB0(0x11A6950, 0x11A6988, 0);
    return 0x11A6984;
}
