// compiler: msvc8
extern "C" void __cdecl sub_00F4C4E0(unsigned, int, unsigned);
extern "C" void __cdecl sub_00F49FC0(unsigned, int);
extern "C" void __cdecl sub_00F4A410(unsigned, unsigned);

extern "C" int __cdecl sub_00F5B300(unsigned p) {
    sub_00F4C4E0(p, 1, 5);
    sub_00F49FC0(p, -10003);
    sub_00F49FC0(p, 1);
    sub_00F4A410(p, 0);
    return 3;
}
