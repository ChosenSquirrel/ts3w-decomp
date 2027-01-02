// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89DE0(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DCB3C0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x68B8C821u, b)) {
        *(unsigned*)0x11F01F8 = sub_00D9A890(a, 2, b, c);
        *(unsigned*)0x11F01FC = sub_00D89DE0(a, b, 58, c);
        *(unsigned*)0x11F0200 = sub_00D9A890(a, 65, b, c);
        *(unsigned*)0x11F0204 = sub_00D89D90(a, b, 73);
        *(unsigned*)0x11F0208 = sub_00D9A890(a, 78, b, c);
        *(unsigned*)0x11F020C = sub_00D89DE0(a, b, 85, c);
        *(unsigned*)0x11F0210 = sub_00D89D90(a, b, 93);
        *(unsigned*)0x11F0214 = sub_00D9A890(a, 98, b, c);
        *(unsigned*)0x11F0218 = sub_00D89DE0(a, b, 105, c);
        *(unsigned*)0x11F021C = sub_00D89D90(a, b, 114);
        *(unsigned*)0x11F0220 = sub_00D9A890(a, 119, b, c);
        *(unsigned*)0x11F0224 = sub_00D89DE0(a, b, 126, c);
        *(unsigned*)0x11F0228 = sub_00D89D90(a, b, 135);
        *(unsigned*)0x11F022C = sub_00D9A890(a, 140, b, c);
        *(unsigned*)0x11F0230 = sub_00D89DE0(a, b, 147, c);
        *(unsigned*)0x11F0234 = sub_00D89D90(a, b, 156);
        *(unsigned*)0x11F0238 = sub_00D9A890(a, 161, b, c);
        *(unsigned*)0x11F023C = sub_00D89DE0(a, b, 168, c);
        *(unsigned*)0x11F0240 = sub_00D89D90(a, b, 177);
        *(unsigned*)0x11F0244 = sub_00D9A890(a, 182, b, c);
        *(unsigned*)0x11F0248 = sub_00D89DE0(a, b, 189, c);
        *(unsigned*)0x11F024C = sub_00D89D90(a, b, 198);
        *(unsigned*)0x11F0250 = sub_00D9A890(a, 203, b, c);
        *(unsigned*)0x11F0254 = sub_00D89DE0(a, b, 210, c);
        *(unsigned*)0x11F0258 = sub_00D89D90(a, b, 219);
        *(unsigned*)0x11F025C = sub_00D9A890(a, 224, b, c);
        *(unsigned*)0x11F0260 = sub_00D89DE0(a, b, 231, c);
        *(unsigned*)0x11F0264 = sub_00D89D90(a, b, 240);
        *(unsigned*)0x11F0268 = sub_00D9A890(a, 245, b, c);
        *(unsigned*)0x11F026C = sub_00D89D90(a, b, 251);
        *(unsigned*)0x11F0270 = sub_00D9A890(a, 256, b, c);
    }
}
