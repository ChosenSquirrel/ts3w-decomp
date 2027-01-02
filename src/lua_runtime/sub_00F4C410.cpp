// compiler: msvc8
extern "C" unsigned __cdecl sub_00F49FF0(unsigned, int);
extern "C" unsigned __cdecl sub_00F4A010(unsigned, unsigned);
extern "C" const char* __cdecl sub_00F4A510(unsigned*, const char*, ...);
extern "C" int __cdecl sub_00F4C350(unsigned, int, const char*);

extern "C" int __cdecl sub_00F4C410(unsigned p, int index, const char* expected) {
    unsigned type = sub_00F49FF0(p, index);
    unsigned actual = sub_00F4A010(p, type);
    const char* message = sub_00F4A510((unsigned*)p, (const char*)0x113C2C8, expected, actual);
    return sub_00F4C350(p, index, message);
}
