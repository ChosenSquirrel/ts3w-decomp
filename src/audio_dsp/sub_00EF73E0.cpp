// compiler: msvc8
extern "C" void __cdecl sub_00ED5AB0(unsigned, unsigned, unsigned);

extern "C" unsigned __cdecl sub_00EF73E0() {
    *(unsigned*)0x11A7670 = 0x11A7684;
    sub_00ED5AB0(0x11A7650, 0x11A7688, 0);
    return 0x11A7684;
}
