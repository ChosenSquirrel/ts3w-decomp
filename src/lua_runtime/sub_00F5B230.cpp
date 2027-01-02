// compiler: msvc8
extern "C" void __cdecl sub_00F4C4E0(unsigned, int, unsigned);
extern "C" void __cdecl sub_00F49E10(unsigned, int);
extern "C" int __cdecl sub_00F4AD70(unsigned, int);
extern "C" void __cdecl sub_00F4A3D0(unsigned);

extern "C" int __cdecl sub_00F5B230(unsigned p) {
    sub_00F4C4E0(p, 1, 5);
    sub_00F49E10(p, 2);
    if (sub_00F4AD70(p, 1))
        return 2;
    sub_00F4A3D0(p);
    return 1;
}
