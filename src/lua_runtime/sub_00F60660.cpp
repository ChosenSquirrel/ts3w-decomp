// compiler: msvc8
extern "C" void __cdecl sub_00F4A430(unsigned*, unsigned, unsigned);
extern "C" int __cdecl sub_00F4AD60(unsigned*);

extern "C" int __cdecl sub_00F60660(unsigned* p) {
    sub_00F4A430(p, 0x113E688, 17);
    sub_00F4AD60(p);
    return 0;
}
