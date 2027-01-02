// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DDBAE0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xD2DB42CBu, b)) {
        *(unsigned*)0x11F07AC = sub_00D9A890(a, 3, b, c);
        *(unsigned*)0x11F07B0 = sub_00D9A890(a, 11, b, c);
    }
}
