// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89F00(unsigned);

extern "C" void __cdecl sub_00DBFA90(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x456A716Du, b)) {
        *(unsigned*)0x11EF7B8 = sub_00D9A890(a, 10, b, c);
        *(unsigned*)0x11EF7BC = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11EF7B8 + 8));
    }
}
