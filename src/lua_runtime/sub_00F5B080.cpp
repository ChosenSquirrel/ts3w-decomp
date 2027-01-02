// compiler: msvc8
extern "C" void __cdecl sub_00F4C530(unsigned, int);
extern "C" unsigned __cdecl sub_00F4A0D0(unsigned, int, int);
extern "C" void __cdecl sub_00F4A5E0(unsigned, unsigned);

extern "C" int __cdecl sub_00F5B080(unsigned p) {
    sub_00F4C530(p, 1);
    sub_00F4C530(p, 2);
    sub_00F4A5E0(p, sub_00F4A0D0(p, 1, 2));
    return 1;
}
