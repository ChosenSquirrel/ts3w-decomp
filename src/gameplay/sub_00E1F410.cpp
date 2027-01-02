// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89EB0(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E1F410(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x48D4D2CAu, b)) {
        *(unsigned*)0x11F2210 = sub_00D89EB0(a, b, 2, c);
        *(unsigned*)0x11F2214 = sub_00D89EB0(a, b, 13, c);
        *(unsigned*)0x11F2218 = sub_00D89EB0(a, b, 24, c);
        *(unsigned*)0x11F221C = sub_00D89EB0(a, b, 35, c);
        *(unsigned*)0x11F2220 = sub_00D89EB0(a, b, 46, c);
        *(unsigned*)0x11F2224 = sub_00D89EB0(a, b, 57, c);
        *(unsigned*)0x11F2228 = sub_00D9A890(a, 68, b, c);
        *(unsigned*)0x11F222C = sub_00D9A890(a, 199, b, c);
        *(unsigned*)0x11F2230 = sub_00D9A890(a, 207, b, c);
        *(unsigned*)0x11F2234 = sub_00D9A890(a, 221, b, c);
        *(unsigned*)0x11F2238 = sub_00D9A890(a, 135, b, c);
        *(unsigned*)0x11F223C = sub_00D9A890(a, 140, b, c);
        *(unsigned*)0x11F2240 = sub_00D9A890(a, 147, b, c);
        *(unsigned*)0x11F2244 = sub_00D9A890(a, 152, b, c);
        *(unsigned*)0x11F2248 = sub_00D9A890(a, 159, b, c);
        *(unsigned*)0x11F224C = sub_00D9A890(a, 164, b, c);
        *(unsigned*)0x11F2250 = sub_00D9A890(a, 171, b, c);
        *(unsigned*)0x11F2254 = sub_00D9A890(a, 176, b, c);
        *(unsigned*)0x11F2258 = sub_00D9A890(a, 117, b, c);
        *(unsigned*)0x11F225C = sub_00D9A890(a, 88, b, c);
        *(unsigned*)0x11F2260 = sub_00D9A890(a, 81, b, c);
    }
}
