// compiler: msvc8
extern "C" unsigned __cdecl sub_00F49FF0(unsigned, int);
extern "C" unsigned __cdecl sub_00F4A010(unsigned, unsigned);
extern "C" int __cdecl sub_00F4C410(unsigned, int, const char*);
extern "C" int __cdecl sub_00F4A1D0(unsigned, int);

extern "C" int __cdecl sub_00F670E0(unsigned p, int index) {
    if (sub_00F49FF0(p, index) != 1)
        sub_00F4C410(p, index, (const char*)sub_00F4A010(p, 1));
    return sub_00F4A1D0(p, index);
}
