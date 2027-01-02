// compiler: msvc8
extern "C" void __cdecl sub_00ED5AB0(unsigned, unsigned, unsigned);

extern "C" unsigned __cdecl sub_00EF13F0() {
    *(unsigned*)0x11A5E68 = 0x11A5ECC;
    sub_00ED5AB0(0x11A5E48, 0x11A5ED0, 0x11A6020);
    return 0x11A5ECC;
}
