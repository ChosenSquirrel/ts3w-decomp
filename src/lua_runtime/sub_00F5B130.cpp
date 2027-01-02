// compiler: msvc8
extern "C" unsigned __cdecl sub_00F4AC70(unsigned, int, unsigned);
extern "C" void __cdecl sub_00F4A410(unsigned, unsigned);

extern "C" int __cdecl sub_00F5B130(unsigned p) {
    sub_00F4A410(p, sub_00F4AC70(p, 3, 0));
    return 1;
}
