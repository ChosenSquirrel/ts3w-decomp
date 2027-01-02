// compiler: msvc8
extern "C" void __cdecl sub_00F4A680(unsigned, int, unsigned);
extern "C" unsigned __cdecl sub_00F4C450(unsigned, int, unsigned);
extern "C" unsigned __cdecl sub_00F4A310(unsigned, int);
extern "C" void __cdecl sub_00F4ED80(unsigned);

extern "C" int __cdecl sub_00F5EB70(unsigned p) {
    sub_00F4A680(p, -10002, 0x113C064);
    unsigned value = sub_00F4C450(p, 1, 0x113E29C);
    sub_00F4A310(p, 2);
    sub_00F4ED80(value);
    return 0;
}
