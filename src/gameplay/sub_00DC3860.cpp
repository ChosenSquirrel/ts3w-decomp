// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89F00(unsigned);
extern "C" unsigned __cdecl sub_00D89EB0(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DC3860(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xF467A85Au, b)) {
        *(unsigned*)0x11EF530 = sub_00D9A890(a, 86, b, c);
        *(unsigned*)0x11EF534 = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11EF530 + 8));
        *(unsigned*)0x11EF538 = sub_00D9A890(a, 395, b, c);
        *(unsigned*)0x11EF53C = sub_00D9A890(a, 345, b, c);
        *(unsigned*)0x11EF540 = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11EF53C + 8));
        *(unsigned*)0x11EF544 = sub_00D9A890(a, 328, b, c);
        *(unsigned*)0x11EF548 = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11EF544 + 8));
        *(unsigned*)0x11EF54C = sub_00D9A890(a, 300, b, c);
        *(unsigned*)0x11EF550 = sub_00D9A890(a, 260, b, c);
        *(unsigned*)0x11EF554 = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11EF550 + 8));
        *(unsigned*)0x11EF558 = sub_00D9A890(a, 243, b, c);
        *(unsigned*)0x11EF55C = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11EF558 + 8));
        *(unsigned*)0x11EF560 = sub_00D9A890(a, 215, b, c);
        *(unsigned*)0x11EF564 = sub_00D9A890(a, 186, b, c);
        *(unsigned*)0x11EF568 = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11EF564 + 8));
        *(unsigned*)0x11EF56C = sub_00D9A890(a, 170, b, c);
        *(unsigned*)0x11EF570 = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11EF56C + 8));
        *(unsigned*)0x11EF574 = sub_00D9A890(a, 142, b, c);
        *(unsigned*)0x11EF578 = sub_00D9A890(a, 125, b, c);
        *(unsigned*)0x11EF57C = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11EF578 + 8));
        *(unsigned*)0x11EF580 = sub_00D9A890(a, 109, b, c);
        *(unsigned*)0x11EF584 = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11EF580 + 8));
        *(unsigned*)0x11EF588 = sub_00D89EB0(a, b, 52, c);
        *(unsigned*)0x11EF58C = sub_00D89EB0(a, b, 42, c);
        *(unsigned*)0x11EF590 = sub_00D89EB0(a, b, 32, c);
        *(unsigned*)0x11EF594 = sub_00D89EB0(a, b, 22, c);
        *(unsigned*)0x11EF598 = sub_00D89EB0(a, b, 13, c);
    }
}
