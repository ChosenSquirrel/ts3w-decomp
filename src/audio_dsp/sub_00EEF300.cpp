// compiler: msvc8
extern "C" void __cdecl sub_00ED5AB0(unsigned, unsigned, unsigned);

extern "C" unsigned __cdecl sub_00EEF300() {
    *(unsigned*)0x11A32E8 = 0x11A32FC;
    sub_00ED5AB0(0x11A32C8, 0x11A3300, 0x11A3330);
    return 0x11A32FC;
}
