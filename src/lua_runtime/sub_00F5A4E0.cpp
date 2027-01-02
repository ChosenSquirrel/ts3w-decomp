// compiler: msvc8
extern "C" void __cdecl sub_00F4C4E0(unsigned, int, unsigned);
extern "C" unsigned __cdecl sub_00F4A270(unsigned, int);
extern "C" void __cdecl sub_00F4A410(unsigned, unsigned);

extern "C" int __cdecl sub_00F5A4E0(unsigned p) {
    sub_00F4C4E0(p, 1, 5);
    sub_00F4A410(p, sub_00F4A270(p, 1));
    return 1;
}
