// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89DE0(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DDB490(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x8C89B8BEu, b)) {
        *(unsigned*)0x11F0804 = sub_00D89DE0(a, b, 7, c);
        *(unsigned*)0x11F0808 = sub_00D89DE0(a, b, 22, c);
        *(unsigned*)0x11F080C = sub_00D9A890(a, 28, b, c);
        *(unsigned*)0x11F0810 = sub_00D9A890(a, 14, b, c);
    }
}
