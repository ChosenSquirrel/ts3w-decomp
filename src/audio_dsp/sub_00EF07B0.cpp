// compiler: msvc8
extern "C" void __cdecl sub_00ED5AB0(unsigned, unsigned, unsigned);

extern "C" unsigned __cdecl sub_00EF07B0() {
    *(unsigned*)0x11A4164 = 0x11A41C8;
    sub_00ED5AB0(0x11A4144, 0x11A4198, 0);
    return 0x11A41C8;
}
