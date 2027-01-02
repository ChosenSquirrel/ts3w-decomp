// compiler: msvc8
extern "C" unsigned __cdecl sub_00F4AE50(unsigned, unsigned);
extern "C" void __cdecl sub_00F4A680(unsigned, int, unsigned);
extern "C" void __cdecl sub_00F4A9E0(unsigned, int);
extern "C" unsigned __cdecl sub_00F7E8B8(unsigned, unsigned, unsigned);
extern "C" void __cdecl sub_00F5BD50(unsigned);

extern "C" int __cdecl sub_00F5EEE0(unsigned p) {
    unsigned buffer = sub_00F4AE50(p, 88);
    sub_00F4A680(p, -10000, 0x113E440);
    sub_00F4A9E0(p, -2);
    sub_00F7E8B8(buffer, 0, 88);
    sub_00F5BD50(buffer);
    return 1;
}
