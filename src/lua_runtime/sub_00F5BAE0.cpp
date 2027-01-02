// compiler: msvc8
extern "C" void __cdecl sub_00F5BA80(unsigned);
extern "C" void __cdecl sub_00F4A540(unsigned, unsigned, int);

extern "C" int __cdecl sub_00F5BAE0(unsigned p) {
    sub_00F5BA80(p);
    sub_00F4A540(p, 0xF5BA20, 1);
    return 1;
}
