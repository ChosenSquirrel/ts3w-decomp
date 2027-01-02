// compiler: msvc8
extern "C" void __cdecl sub_00F4C4E0(unsigned, int, unsigned);
extern "C" void __cdecl sub_00F4C530(unsigned, int);
extern "C" void __cdecl sub_00F49E10(unsigned, int);
extern "C" void __cdecl sub_00F4A6E0(unsigned, int);

extern "C" int __cdecl sub_00F5B0B0(unsigned p) {
    sub_00F4C4E0(p, 1, 5);
    sub_00F4C530(p, 2);
    sub_00F49E10(p, 2);
    sub_00F4A6E0(p, 1);
    return 1;
}
