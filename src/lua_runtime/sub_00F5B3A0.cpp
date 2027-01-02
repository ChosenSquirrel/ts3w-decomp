// compiler: msvc8
extern "C" const char* __cdecl sub_00F4C5C0(unsigned, int, const char*, const char*);
extern "C" int __cdecl sub_00F4C050(unsigned, const char*);
extern "C" void __cdecl sub_00F4A3D0(unsigned);
extern "C" void __cdecl sub_00F49EB0(unsigned, int);

extern "C" int __cdecl sub_00F5B3A0(unsigned p) {
    const char* value = sub_00F4C5C0(p, 1, 0, 0);
    if (!sub_00F4C050(p, value))
        return 1;
    sub_00F4A3D0(p);
    sub_00F49EB0(p, -2);
    return 2;
}
