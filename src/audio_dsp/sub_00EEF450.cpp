// compiler: msvc8
extern "C" void __cdecl sub_00ED5AB0(unsigned, unsigned, unsigned);

extern "C" unsigned __cdecl sub_00EEF450() {
    *(unsigned*)0x11A3374 = 0x11A3428;
    sub_00ED5AB0(0x11A3354, 0x11A33C8, 0);
    return 0x11A3428;
}
