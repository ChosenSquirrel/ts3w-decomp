// compiler: msvc8
extern "C" void __cdecl sub_00ED5AB0(unsigned, unsigned, unsigned);

extern "C" unsigned __cdecl sub_00EF0E90() {
    *(unsigned*)0x11A461C = 0x11A46D0;
    sub_00ED5AB0(0x11A45FC, 0x11A4670, 0);
    return 0x11A46D0;
}
