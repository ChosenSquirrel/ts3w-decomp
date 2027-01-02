// compiler: msvc8
extern "C" void __cdecl sub_00ED5AB0(unsigned, unsigned, unsigned);

extern "C" unsigned __cdecl sub_00EF53E0() {
    *(unsigned*)0x11A6A3C = 0x11A6BC0;
    sub_00ED5AB0(0x11A6A1C, 0x11A6AE0, 0x11A6BA0);
    return 0x11A6BC0;
}
