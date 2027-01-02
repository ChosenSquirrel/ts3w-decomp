// compiler: msvc8
extern "C" void __cdecl sub_00ED5AB0(unsigned, unsigned, unsigned);

extern "C" unsigned __cdecl sub_00EF50D0() {
    *(unsigned*)0x11A6854 = 0x11A68E8;
    sub_00ED5AB0(0x11A6834, 0x11A68B8, 0);
    return 0x11A68E8;
}
