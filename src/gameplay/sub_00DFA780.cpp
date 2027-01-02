// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89DE0(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DFA780(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xA7C00CAAu, b)) {
        *(unsigned*)0x11F1048 = sub_00D89DE0(a, b, 2, c);
        *(unsigned*)0x11F104C = sub_00D9A890(a, 9, b, c);
        *(unsigned*)0x11F1050 = sub_00D9A890(a, 17, b, c);
        *(unsigned*)0x11F1054 = sub_00D9A890(a, 23, b, c);
        *(unsigned*)0x11F1058 = sub_00D9A890(a, 58, b, c);
        *(unsigned*)0x11F105C = sub_00D9A890(a, 33, b, c);
        *(unsigned*)0x11F1060 = sub_00D9A890(a, 38, b, c);
        *(unsigned*)0x11F1064 = sub_00D9A890(a, 46, b, c);
        *(unsigned*)0x11F1068 = sub_00D9A890(a, 51, b, c);
    }
}
