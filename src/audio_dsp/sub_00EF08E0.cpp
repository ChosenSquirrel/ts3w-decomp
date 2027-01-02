// compiler: msvc8
extern "C" void __cdecl sub_00ED5AB0(unsigned, unsigned, unsigned);

extern "C" unsigned __cdecl sub_00EF08E0() {
    *(unsigned*)0x11A4230 = 0x11A4244;
    sub_00ED5AB0(0x11A4210, 0x11A4248, 0);
    return 0x11A4244;
}
