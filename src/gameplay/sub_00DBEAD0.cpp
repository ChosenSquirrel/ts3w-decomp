// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89F00(unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DBEAD0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x5D6BA169u, b)) {
        *(unsigned*)0x11EF944 = sub_00D9A890(a, 31, b, c);
        *(unsigned*)0x11EF948 = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11EF944 + 8));
        *(unsigned*)0x11EF94C = sub_00D89D90(a, b, 4);
        *(unsigned*)0x11EF950 = sub_00D9A890(a, 9, b, c);
    }
}
