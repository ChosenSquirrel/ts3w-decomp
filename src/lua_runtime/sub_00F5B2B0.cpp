// compiler: msvc8
extern "C" int __cdecl sub_00F4C6D0(unsigned, int);
extern "C" void __cdecl sub_00F4C4E0(unsigned, int, unsigned);
extern "C" void __cdecl sub_00F4A410(unsigned, unsigned);
extern "C" void __cdecl sub_00F4A720(unsigned, int, int);
extern "C" unsigned __cdecl sub_00F49FF0(unsigned, int);

extern "C" int __cdecl sub_00F5B2B0(unsigned p) {
    int index = sub_00F4C6D0(p, 2);
    sub_00F4C4E0(p, 1, 5);
    ++index;
    sub_00F4A410(p, index);
    sub_00F4A720(p, 1, index);
    return sub_00F49FF0(p, -1) ? 2 : 0;
}
