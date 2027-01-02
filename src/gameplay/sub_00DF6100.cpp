// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89DE0(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DF6100(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xC318BD8Du, b)) {
        *(unsigned*)0x11F1490 = sub_00D9A890(a, 9, b, c);
        *(unsigned*)0x11F1494 = sub_00D9A890(a, 76, b, c);
        *(unsigned*)0x11F1498 = sub_00D9A890(a, 83, b, c);
        *(unsigned*)0x11F149C = sub_00D89DE0(a, b, 112, c);
        *(unsigned*)0x11F14A0 = sub_00D89DE0(a, b, 140, c);
        *(unsigned*)0x11F14A4 = sub_00D9A890(a, 276, b, c);
        *(unsigned*)0x11F14A8 = sub_00D9A890(a, 283, b, c);
        *(unsigned*)0x11F14AC = sub_00D9A890(a, 182, b, c);
        *(unsigned*)0x11F14B0 = sub_00D9A890(a, 190, b, c);
        *(unsigned*)0x11F14B4 = sub_00D9A890(a, 242, b, c);
        *(unsigned*)0x11F14B8 = sub_00D9A890(a, 250, b, c);
        *(unsigned*)0x11F14BC = sub_00D9A890(a, 259, b, c);
        *(unsigned*)0x11F14C0 = sub_00D9A890(a, 266, b, c);
        *(unsigned*)0x11F14C4 = sub_00D9A890(a, 289, b, c);
        *(unsigned*)0x11F14C8 = sub_00D9A890(a, 206, b, c);
        *(unsigned*)0x11F14CC = sub_00D9A890(a, 217, b, c);
        *(unsigned*)0x11F14D0 = sub_00D9A890(a, 223, b, c);
        *(unsigned*)0x11F14D4 = sub_00D9A890(a, 233, b, c);
        *(unsigned*)0x11F14D8 = sub_00D9A890(a, 50, b, c);
        *(unsigned*)0x11F14DC = sub_00D89D90(a, b, 64);
        *(unsigned*)0x11F14E0 = sub_00D9A890(a, 69, b, c);
        *(unsigned*)0x11F14E4 = sub_00D89D90(a, b, 30);
        *(unsigned*)0x11F14E8 = sub_00D9A890(a, 35, b, c);
    }
}
