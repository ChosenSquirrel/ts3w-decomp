// compiler: msvc8
extern "C" void __cdecl sub_00ED5AB0(unsigned, unsigned, unsigned);

extern "C" unsigned __cdecl sub_00EF3960() {
    *(unsigned*)0x11A6170 = 0x11A6680;
    sub_00ED5AB0(0x11A6150, 0x11A6530, 0);
    return 0x11A6680;
}
