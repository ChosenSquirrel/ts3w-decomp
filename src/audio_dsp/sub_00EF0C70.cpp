// compiler: msvc8
extern "C" void __cdecl sub_00ED5AB0(unsigned, unsigned, unsigned);

extern "C" unsigned __cdecl sub_00EF0C70() {
    *(unsigned*)0x11A4504 = 0x11A4568;
    sub_00ED5AB0(0x11A44E4, 0x11A4538, 0);
    return 0x11A4568;
}
