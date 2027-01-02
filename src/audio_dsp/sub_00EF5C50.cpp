// compiler: msvc8
extern "C" void __cdecl sub_00ED5AB0(unsigned, unsigned, unsigned);

extern "C" unsigned __cdecl sub_00EF5C50() {
    *(unsigned*)0x11A6CE8 = 0x11A6CFC;
    sub_00ED5AB0(0x11A6CC8, 0x11A6D00, 0x11A6D30);
    return 0x11A6CFC;
}
