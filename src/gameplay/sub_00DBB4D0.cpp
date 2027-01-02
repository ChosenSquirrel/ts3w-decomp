// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89F00(unsigned);
extern "C" unsigned __cdecl sub_00D89EB0(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DBB4D0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xA0936DDAu, b)) {
        *(unsigned*)0x11EFAC0 = sub_00D9A890(a, 73, b, c);
        *(unsigned*)0x11EFAC4 = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11EFAC0 + 8));
        *(unsigned*)0x11EFAC8 = sub_00D9A890(a, 119, b, c);
        *(unsigned*)0x11EFACC = sub_00D9A890(a, 102, b, c);
        *(unsigned*)0x11EFAD0 = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11EFACC + 8));
        *(unsigned*)0x11EFAD4 = sub_00D9A890(a, 86, b, c);
        *(unsigned*)0x11EFAD8 = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11EFAD4 + 8));
        *(unsigned*)0x11EFADC = sub_00D89EB0(a, b, 66, c);
        *(unsigned*)0x11EFAE0 = sub_00D89D90(a, b, 52);
        *(unsigned*)0x11EFAE4 = sub_00D9A890(a, 57, b, c);
        *(unsigned*)0x11EFAE8 = sub_00D89D90(a, b, 25);
        *(unsigned*)0x11EFAEC = sub_00D89D90(a, b, 30);
        *(unsigned*)0x11EFAF0 = sub_00D9A890(a, 35, b, c);
        *(unsigned*)0x11EFAF4 = sub_00D89D90(a, b, 5);
        *(unsigned*)0x11EFAF8 = sub_00D89D90(a, b, 10);
        *(unsigned*)0x11EFAFC = sub_00D9A890(a, 15, b, c);
    }
}
