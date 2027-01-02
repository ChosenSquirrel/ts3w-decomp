// compiler: msvc8
extern "C" unsigned __cdecl sub_00F4A310(unsigned, int);
extern "C" unsigned __int64 __cdecl sub_00F4A600(unsigned, unsigned);
extern "C" void __cdecl sub_00F4A680(unsigned, int, unsigned);
extern "C" void __cdecl sub_00F4A9E0(unsigned, int);

extern "C" int __cdecl sub_00F5DD10(unsigned p) {
    sub_00F4A600(p, sub_00F4A310(p, 1));
    sub_00F4A680(p, -10000, 0x113BF0C);
    sub_00F4A9E0(p, -2);
    return 1;
}
