// compiler: msvc8
extern "C" void __cdecl sub_00ED5AB0(unsigned, unsigned, unsigned);

extern "C" unsigned __cdecl sub_00EF5B30() {
    *(unsigned*)0x11A6C24 = 0x11A6C58;
    sub_00ED5AB0(0x11A6C04, 0x11A6C68, 0);
    return 0x11A6C58;
}
