// compiler: msvc8
extern "C" void __cdecl sub_00F4C530(unsigned, int);
extern "C" int __cdecl sub_00F4AB70(unsigned, int, int, int);
extern "C" int __cdecl sub_00F49E00(unsigned);
extern "C" void __cdecl sub_00F4A5E0(unsigned, unsigned);
extern "C" void __cdecl sub_00F49EB0(unsigned, int);

extern "C" int __cdecl sub_00F5B670(unsigned p) {
    sub_00F4C530(p, 1);
    int status = sub_00F4AB70(p, sub_00F49E00(p) - 1, -1, 0);
    sub_00F4A5E0(p, status == 0);
    sub_00F49EB0(p, 1);
    return sub_00F49E00(p);
}
