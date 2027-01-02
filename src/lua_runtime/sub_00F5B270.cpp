// compiler: msvc8
extern "C" void __cdecl sub_00F4C4E0(unsigned, int, unsigned);
extern "C" void __cdecl sub_00F49FC0(unsigned, int);
extern "C" void __cdecl sub_00F4A3D0(unsigned);

extern "C" int __cdecl sub_00F5B270(unsigned p) {
    sub_00F4C4E0(p, 1, 5);
    sub_00F49FC0(p, -10003);
    sub_00F49FC0(p, 1);
    sub_00F4A3D0(p);
    return 3;
}
