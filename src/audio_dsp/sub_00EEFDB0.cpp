// compiler: msvc8
extern "C" void __cdecl sub_00ED5AB0(unsigned, unsigned, unsigned);

extern "C" unsigned __cdecl sub_00EEFDB0() {
    *(unsigned*)0x11A3898 = 0x11A38AC;
    sub_00ED5AB0(0x11A3878, 0x11A3950, 0x11A3B00);
    return 0x11A38AC;
}
