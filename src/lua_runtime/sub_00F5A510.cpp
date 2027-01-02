// compiler: msvc8
extern "C" void __cdecl sub_00F4C4E0(unsigned, int, unsigned);
extern "C" int __cdecl sub_00F4BA70(unsigned*, const char*, ...);
extern "C" void __cdecl sub_00F49FC0(unsigned, int);

extern "C" int __cdecl sub_00F5A510(unsigned p) {
    sub_00F4C4E0(p, 1, 5);
    sub_00F4BA70((unsigned*)p, (const char*)0x113D708);
    sub_00F49FC0(p, 1);
    return 1;
}
