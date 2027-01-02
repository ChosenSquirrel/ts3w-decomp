// compiler: msvc8
extern "C" void __cdecl sub_00ED5AB0(unsigned, unsigned, unsigned);

extern "C" unsigned __cdecl sub_00EF0A20() {
    *(unsigned*)0x11A42CC = 0x11A4400;
    sub_00ED5AB0(0x11A42AC, 0x11A4370, 0);
    return 0x11A4400;
}
