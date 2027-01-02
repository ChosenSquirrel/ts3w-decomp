// compiler: msvc8
extern "C" void __cdecl sub_00ED5AB0(unsigned, unsigned, unsigned);

extern "C" unsigned __cdecl sub_00EF6840() {
    *(unsigned*)0x11A72F0 = 0x11A7304;
    sub_00ED5AB0(0x11A72D0, 0x11A7308, 0x11A7398);
    return 0x11A7304;
}
