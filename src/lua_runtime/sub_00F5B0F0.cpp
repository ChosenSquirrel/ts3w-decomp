// compiler: msvc8
extern "C" void __cdecl sub_00F4C4E0(unsigned, int, unsigned);
extern "C" void __cdecl sub_00F4C530(unsigned, int);
extern "C" void __cdecl sub_00F49E10(unsigned, int);
extern "C" void __cdecl sub_00F4A900(unsigned, int);

extern "C" int __cdecl sub_00F5B0F0(unsigned p) {
    sub_00F4C4E0(p, 1, 5);
    sub_00F4C530(p, 2);
    sub_00F4C530(p, 3);
    sub_00F49E10(p, 3);
    sub_00F4A900(p, 1);
    return 1;
}
