// compiler: msvc8
extern "C" unsigned __cdecl sub_00F4A310(unsigned, int);

extern "C" int __cdecl sub_00F5E3F0(unsigned p) {
    unsigned dest = sub_00F4A310(p, 1);
    unsigned source = sub_00F4A310(p, 2);
    *(unsigned*)(dest + 20) = *(unsigned*)(source + 20);
    return 0;
}
