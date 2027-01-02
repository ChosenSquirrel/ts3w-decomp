// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89DE0(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DCC290(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x50331105u, b)) {
        *(unsigned*)0x11F0148 = sub_00D9A890(a, 43, b, c);
        *(unsigned*)0x11F014C = sub_00D9A890(a, 48, b, c);
        *(unsigned*)0x11F0150 = sub_00D9A890(a, 61, b, c);
        *(unsigned*)0x11F0154 = sub_00D9A890(a, 66, b, c);
        *(unsigned*)0x11F0158 = sub_00D9A890(a, 79, b, c);
        *(unsigned*)0x11F015C = sub_00D9A890(a, 84, b, c);
        *(unsigned*)0x11F0160 = sub_00D9A890(a, 97, b, c);
        *(unsigned*)0x11F0164 = sub_00D9A890(a, 102, b, c);
        *(unsigned*)0x11F0168 = sub_00D9A890(a, 119, b, c);
        *(unsigned*)0x11F016C = sub_00D9A890(a, 136, b, c);
        *(unsigned*)0x11F0170 = sub_00D89D90(a, b, 142);
        *(unsigned*)0x11F0174 = sub_00D89DE0(a, b, 148, c);
        *(unsigned*)0x11F0178 = sub_00D89DE0(a, b, 158, c);
        *(unsigned*)0x11F017C = sub_00D9A890(a, 165, b, c);
        *(unsigned*)0x11F0180 = sub_00D89D90(a, b, 171);
        *(unsigned*)0x11F0184 = sub_00D9A890(a, 177, b, c);
    }
}
