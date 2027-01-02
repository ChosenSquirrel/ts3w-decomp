// compiler: msvc8
extern "C" void __cdecl sub_00F49E10(unsigned, int);
extern "C" unsigned __cdecl sub_00F49FF0(unsigned, int);
extern "C" void __cdecl sub_00F4A540(unsigned, unsigned, int);

extern "C" int __cdecl sub_00F66E10(unsigned p) {
    sub_00F49E10(p, 1);
    if (!sub_00F49FF0(p, 1))
        sub_00F4A540(p, 0x5BFB90, 0);
    sub_00F4A540(p, 0xF66D80, 1);
    return 1;
}
