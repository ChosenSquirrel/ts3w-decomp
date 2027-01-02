// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89EB0(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00E1C420(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x87FBD52u, b)) {
        *(unsigned*)0x11F23E8 = sub_00D9A890(a, 9, b, c);
        *(unsigned*)0x11F23EC = sub_00D9A890(a, 51, b, c);
        *(unsigned*)0x11F23F0 = sub_00D9A890(a, 128, b, c);
        *(unsigned*)0x11F23F4 = sub_00D9A890(a, 144, b, c);
        *(unsigned*)0x11F23F8 = sub_00D9A890(a, 730, b, c);
        *(unsigned*)0x11F23FC = sub_00D9A890(a, 393, b, c);
        *(unsigned*)0x11F2400 = sub_00D9A890(a, 432, b, c);
        *(unsigned*)0x11F2404 = sub_00D9A890(a, 442, b, c);
        *(unsigned*)0x11F2408 = sub_00D9A890(a, 449, b, c);
        *(unsigned*)0x11F240C = sub_00D9A890(a, 637, b, c);
        *(unsigned*)0x11F2410 = sub_00D9A890(a, 467, b, c);
        *(unsigned*)0x11F2414 = sub_00D9A890(a, 558, b, c);
        *(unsigned*)0x11F2418 = sub_00D89EB0(a, b, 608, c);
        *(unsigned*)0x11F241C = sub_00D9A890(a, 613, b, c);
        *(unsigned*)0x11F2420 = sub_00D9A890(a, 584, b, c);
        *(unsigned*)0x11F2424 = sub_00D9A890(a, 482, b, c);
        *(unsigned*)0x11F2428 = sub_00D9A890(a, 489, b, c);
        *(unsigned*)0x11F242C = sub_00D9A890(a, 519, b, c);
        *(unsigned*)0x11F2430 = sub_00D9A890(a, 405, b, c);
        *(unsigned*)0x11F2434 = sub_00D9A890(a, 411, b, c);
        *(unsigned*)0x11F2438 = sub_00D9A890(a, 421, b, c);
        *(unsigned*)0x11F243C = sub_00D9A890(a, 645, b, c);
        *(unsigned*)0x11F2440 = sub_00D9A890(a, 702, b, c);
        *(unsigned*)0x11F2444 = sub_00D9A890(a, 691, b, c);
        *(unsigned*)0x11F2448 = sub_00D9A890(a, 654, b, c);
        *(unsigned*)0x11F244C = sub_00D89D90(a, b, 662);
        *(unsigned*)0x11F2450 = sub_00D9A890(a, 667, b, c);
        *(unsigned*)0x11F2454 = sub_00D89D90(a, b, 294);
        *(unsigned*)0x11F2458 = sub_00D9A890(a, 299, b, c);
        *(unsigned*)0x11F245C = sub_00D89D90(a, b, 310);
        *(unsigned*)0x11F2460 = sub_00D9A890(a, 315, b, c);
        *(unsigned*)0x11F2464 = sub_00D9A890(a, 340, b, c);
        *(unsigned*)0x11F2468 = sub_00D9A890(a, 163, b, c);
        *(unsigned*)0x11F246C = sub_00D9A890(a, 180, b, c);
        *(unsigned*)0x11F2470 = sub_00D89D90(a, b, 26);
        *(unsigned*)0x11F2474 = sub_00D9A890(a, 31, b, c);
    }
}
