// compiler: msvc8
extern "C" void __cdecl sub_00F4C560(unsigned, int, unsigned);
extern "C" void __cdecl sub_00F49E10(unsigned, int);
extern "C" void __cdecl sub_00F4A410(unsigned, unsigned);
extern "C" void __cdecl sub_00F4A540(unsigned, unsigned, int);

extern "C" int __cdecl sub_00F57F90(unsigned p) {
    sub_00F4C560(p, 1, 0);
    sub_00F4C560(p, 2, 0);
    sub_00F49E10(p, 2);
    sub_00F4A410(p, 0);
    sub_00F4A540(p, 0xF57E70, 3);
    return 1;
}
