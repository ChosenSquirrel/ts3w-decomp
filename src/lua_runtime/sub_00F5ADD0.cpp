// compiler: msvc8
extern "C" int __cdecl sub_00F4C740(unsigned, int, int);
extern "C" void __cdecl sub_00F49E10(unsigned, int);
extern "C" int __cdecl sub_00F4A0A0(unsigned, int);
extern "C" void __cdecl sub_00F4BA00(unsigned, int);
extern "C" void __cdecl sub_00F49FC0(unsigned, int);
extern "C" void __cdecl sub_00F4ADB0(unsigned, int);
extern "C" int __cdecl sub_00F4AD60(unsigned);

extern "C" int __cdecl sub_00F5ADD0(unsigned p) {
    int count = sub_00F4C740(p, 2, 1);
    sub_00F49E10(p, 1);
    if (sub_00F4A0A0(p, 1) && count > 0) {
        sub_00F4BA00(p, count);
        sub_00F49FC0(p, 1);
        sub_00F4ADB0(p, 2);
    }
    return sub_00F4AD60(p);
}
