// compiler: msvc8
extern "C" void __cdecl sub_00ED5AB0(unsigned, unsigned, unsigned);

extern "C" unsigned __cdecl sub_00EF6270() {
    *(unsigned*)0x11A6D74 = 0x11A6E78;
    sub_00ED5AB0(0x11A6D54, 0x11A6DE8, 0);
    return 0x11A6E78;
}
