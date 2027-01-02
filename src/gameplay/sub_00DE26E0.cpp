// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89E50(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89F00(unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DE26E0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x2F387B1Bu, b)) {
        *(unsigned*)0x11F0460 = sub_00D9A890(a, 30, b, c);
        *(unsigned*)0x11F0464 = sub_00D9A890(a, 51, b, c);
        *(unsigned*)0x11F0468 = sub_00D9A890(a, 57, b, c);
        *(unsigned*)0x11F046C = sub_00D89E50(a, b, 64, c);
        *(unsigned*)0x11F0470 = sub_00D9A890(a, 69, b, c);
        *(unsigned*)0x11F0474 = sub_00D9A890(a, 106, b, c);
        *(unsigned*)0x11F0478 = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11F0474 + 8));
        *(unsigned*)0x11F047C = sub_00D9A890(a, 116, b, c);
        *(unsigned*)0x11F0480 = sub_00D9A890(a, 134, b, c);
        *(unsigned*)0x11F0484 = sub_00D9A890(a, 139, b, c);
        *(unsigned*)0x11F0488 = sub_00D89D90(a, b, 169);
        *(unsigned*)0x11F048C = sub_00D9A890(a, 174, b, c);
        *(unsigned*)0x11F0490 = sub_00D9A890(a, 84, b, c);
        *(unsigned*)0x11F0494 = sub_00D89D90(a, b, 37);
        *(unsigned*)0x11F0498 = sub_00D9A890(a, 42, b, c);
        *(unsigned*)0x11F049C = sub_00D89D90(a, b, 18);
        *(unsigned*)0x11F04A0 = sub_00D9A890(a, 23, b, c);
        *(unsigned*)0x11F04A4 = sub_00D89D90(a, b, 4);
        *(unsigned*)0x11F04A8 = sub_00D9A890(a, 9, b, c);
    }
}
