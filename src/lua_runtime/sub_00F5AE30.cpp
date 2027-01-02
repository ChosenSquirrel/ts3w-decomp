// compiler: msvc8
extern "C" void __cdecl sub_00F4C530(unsigned, int);
extern "C" int __cdecl sub_00F4A7A0(unsigned, int);
extern "C" void __cdecl sub_00F4A3D0(unsigned);
extern "C" void __cdecl sub_00F4BB30(unsigned, int, const char*);

extern "C" int __cdecl sub_00F5AE30(unsigned p) {
    sub_00F4C530(p, 1);
    if (!sub_00F4A7A0(p, 1))
        sub_00F4A3D0(p);
    else
        sub_00F4BB30(p, 1, (const char*)0x113D9B8);
    return 1;
}
