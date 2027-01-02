// compiler: msvc8
extern "C" void __cdecl sub_00F4C530(unsigned, int);
extern "C" int __cdecl sub_00F4A1D0(unsigned, int);
extern "C" const char* __cdecl sub_00F4C5C0(unsigned, int, const char*, const char*);
extern "C" int __cdecl sub_00F4BA70(unsigned*, const char*, ...);
extern "C" int __cdecl sub_00F49E00(unsigned);

extern "C" int __cdecl sub_00F5B510(unsigned p) {
    sub_00F4C530(p, 1);
    if (!sub_00F4A1D0(p, 1)) {
        const char* message = sub_00F4C5C0(p, 2, (const char*)0x113DB60, 0);
        return sub_00F4BA70((unsigned*)p, (const char*)0xFB5FF8, message);
    }
    return sub_00F49E00(p);
}
