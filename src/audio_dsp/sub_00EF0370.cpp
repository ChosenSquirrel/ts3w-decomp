// compiler: msvc8
extern "C" void __cdecl sub_00ED5AB0(unsigned, unsigned, unsigned);

extern "C" unsigned __cdecl sub_00EF0370() {
    *(unsigned*)0x11A3DA4 = 0x11A3FA0;
    sub_00ED5AB0(0x11A3D84, 0x11A3EA0, 0x11A3F90);
    return 0x11A3FA0;
}
