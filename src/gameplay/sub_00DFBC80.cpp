// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89DE0(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DFBC80(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xC4FD0A57u, b)) {
        *(unsigned*)0x11F0FCC = sub_00D89DE0(a, b, 3, c);
        *(unsigned*)0x11F0FD0 = sub_00D9A890(a, 17, b, c);
        *(unsigned*)0x11F0FD4 = sub_00D9A890(a, 31, b, c);
    }
}
