// compiler: msvc8
extern "C" unsigned __cdecl sub_00F49DC0(unsigned*);
extern "C" unsigned __cdecl sub_00F49FF0(unsigned, int);
extern "C" int __cdecl sub_00F4A030(unsigned, int);
extern "C" int __cdecl sub_00F4C350(unsigned, int, const char*);
extern "C" void __cdecl sub_00F49FC0(unsigned, int);
extern "C" void __cdecl sub_00F49D50(unsigned, unsigned, int);

extern "C" int __cdecl sub_00F5BA80(unsigned p) {
    unsigned value = sub_00F49DC0((unsigned*)p);
    if (sub_00F49FF0(p, 1) != 6 || sub_00F4A030(p, 1))
        sub_00F4C350(p, 1, (const char*)0x113DC14);
    sub_00F49FC0(p, 1);
    sub_00F49D50(p, value, 1);
    return 1;
}
