// compiler: msvc8
extern "C" const char* __cdecl sub_00F4C5C0(unsigned, int, const char*, const char*);
extern "C" void __cdecl sub_00F4C4E0(unsigned, int, unsigned);
extern "C" void __cdecl sub_00F49E10(unsigned, int);
extern "C" int __cdecl sub_00F4ABE0(unsigned, unsigned, unsigned, const char*);
extern "C" void __cdecl sub_00F4A3D0(unsigned);
extern "C" void __cdecl sub_00F49EB0(unsigned, int);

extern "C" int __cdecl sub_00F5B460(unsigned p) {
    const char* name = sub_00F4C5C0(p, 2, (const char*)0x113DB58, 0);
    sub_00F4C4E0(p, 1, 6);
    sub_00F49E10(p, 3);
    if (!sub_00F4ABE0(p, 0xF5B3E0, 0, name))
        return 1;
    sub_00F4A3D0(p);
    sub_00F49EB0(p, -2);
    return 2;
}
