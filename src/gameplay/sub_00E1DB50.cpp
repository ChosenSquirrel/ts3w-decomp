// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89EB0(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89DE0(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E1DB50(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xEFEC3B12u, b)) {
        *(unsigned*)0x11F22F8 = sub_00D9A890(a, 64, b, c);
        *(unsigned*)0x11F22FC = sub_00D9A890(a, 280, b, c);
        *(unsigned*)0x11F2300 = sub_00D9A890(a, 302, b, c);
        *(unsigned*)0x11F2304 = sub_00D9A890(a, 288, b, c);
        *(unsigned*)0x11F2308 = sub_00D9A890(a, 296, b, c);
        *(unsigned*)0x11F230C = sub_00D9A890(a, 194, b, c);
        *(unsigned*)0x11F2310 = sub_00D9A890(a, 200, b, c);
        *(unsigned*)0x11F2314 = sub_00D9A890(a, 258, b, c);
        *(unsigned*)0x11F2318 = sub_00D9A890(a, 264, b, c);
        *(unsigned*)0x11F231C = sub_00D9A890(a, 226, b, c);
        *(unsigned*)0x11F2320 = sub_00D9A890(a, 232, b, c);
        *(unsigned*)0x11F2324 = sub_00D9A890(a, 242, b, c);
        *(unsigned*)0x11F2328 = sub_00D9A890(a, 248, b, c);
        *(unsigned*)0x11F232C = sub_00D9A890(a, 272, b, c);
        *(unsigned*)0x11F2330 = sub_00D9A890(a, 82, b, c);
        *(unsigned*)0x11F2334 = sub_00D89EB0(a, b, 89, c);
        *(unsigned*)0x11F2338 = sub_00D89EB0(a, b, 94, c);
        *(unsigned*)0x11F233C = sub_00D89EB0(a, b, 99, c);
        *(unsigned*)0x11F2340 = sub_00D9A890(a, 107, b, c);
        *(unsigned*)0x11F2344 = sub_00D89D90(a, b, 122);
        *(unsigned*)0x11F2348 = sub_00D89DE0(a, b, 133, c);
        *(unsigned*)0x11F234C = sub_00D9A890(a, 138, b, c);
        *(unsigned*)0x11F2350 = sub_00D9A890(a, 143, b, c);
        *(unsigned*)0x11F2354 = sub_00D9A890(a, 53, b, c);
        *(unsigned*)0x11F2358 = sub_00D9A890(a, 15, b, c);
        *(unsigned*)0x11F235C = sub_00D9A890(a, 20, b, c);
        *(unsigned*)0x11F2360 = sub_00D9A890(a, 32, b, c);
    }
}
