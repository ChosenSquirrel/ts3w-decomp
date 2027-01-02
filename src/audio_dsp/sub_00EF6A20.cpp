// compiler: msvc8
extern "C" void __cdecl sub_00ED5AB0(unsigned, unsigned, unsigned);

extern "C" unsigned __cdecl sub_00EF6A20() {
    *(unsigned*)0x11A742C = 0x11A74C0;
    sub_00ED5AB0(0x11A740C, 0x11A7440, 0x11A74A0);
    return 0x11A74C0;
}
