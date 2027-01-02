// compiler: msvc8
extern "C" unsigned __cdecl sub_00F49FF0(unsigned, int);
extern "C" unsigned __cdecl sub_00F4A010(unsigned, unsigned);
extern "C" const char* __cdecl sub_00F4A510(unsigned*, const char*, ...);
extern "C" int __cdecl sub_00F4C350(unsigned, int, const char*);

extern "C" void __cdecl sub_00F4C4E0(unsigned p, int index, unsigned expected) {
    if (sub_00F49FF0(p, index) != expected) {
        unsigned name = sub_00F4A010(p, expected);
        unsigned actual = sub_00F4A010(p, sub_00F49FF0(p, index));
        const char* message = sub_00F4A510((unsigned*)p, (const char*)0x113C2C8, name, actual);
        sub_00F4C350(p, index, message);
    }
}
