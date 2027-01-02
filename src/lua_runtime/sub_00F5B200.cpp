// compiler: msvc8
extern "C" void __cdecl sub_00F4C530(unsigned, int);
extern "C" unsigned __cdecl sub_00F49FF0(unsigned, int);
extern "C" unsigned __cdecl sub_00F4A010(unsigned, unsigned);
extern "C" void __cdecl sub_00F4A470(unsigned, unsigned);

extern "C" int __cdecl sub_00F5B200(unsigned p) {
    sub_00F4C530(p, 1);
    unsigned index = sub_00F49FF0(p, 1);
    sub_00F4A470(p, sub_00F4A010(p, index));
    return 1;
}
