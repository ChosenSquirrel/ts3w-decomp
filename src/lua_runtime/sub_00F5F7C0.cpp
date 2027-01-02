// compiler: msvc8
extern "C" void __cdecl sub_00F4A680(unsigned, int, unsigned);
extern "C" void __cdecl sub_00F4D050(unsigned);
extern "C" unsigned __cdecl sub_00F4A310(unsigned, int);

extern "C" int __cdecl sub_00F5F7C0(unsigned p) {
    sub_00F4A680(p, -10002, 0x113C064);
    sub_00F4D050(sub_00F4A310(p, -1));
    return 0;
}
