// compiler: msvc8
extern "C" void __cdecl sub_00F4C4E0(unsigned, int, unsigned);
extern "C" unsigned __cdecl sub_00F4A270(unsigned, int);
extern "C" void __cdecl sub_00F4BB00(unsigned, int, const char*);
extern "C" unsigned __cdecl sub_00F49FF0(unsigned, int);
extern "C" void __cdecl sub_00F49E10(unsigned, int);
extern "C" void __cdecl sub_00F5A760(unsigned, int, unsigned);

extern "C" int __cdecl sub_00F5AB60(unsigned p) {
    sub_00F4C4E0(p, 1, 5);
    unsigned size = sub_00F4A270(p, 1);
    sub_00F4BB00(p, 40, (const char*)0xF97F7A);
    if ((int)sub_00F49FF0(p, 2) > 0)
        sub_00F4C4E0(p, 2, 6);
    sub_00F49E10(p, 2);
    sub_00F5A760(p, 1, size);
    return 0;
}
