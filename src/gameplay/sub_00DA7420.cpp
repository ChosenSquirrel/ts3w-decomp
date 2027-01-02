// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89F00(unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89DE0(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DA7420(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x6EA77880u, b)) {
        *(unsigned*)0x11EE5EC = sub_00D9A890(a, 17, b, c);
        *(unsigned*)0x11EE5F0 = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11EE5EC + 8));
        *(unsigned*)0x11EE5F4 = sub_00D89D90(a, b, 26);
        *(unsigned*)0x11EE5F8 = sub_00D9A890(a, 32, b, c);
        *(unsigned*)0x11EE5FC = sub_00D89DE0(a, b, 39, c);
        *(unsigned*)0x11EE600 = sub_00D89DE0(a, b, 47, c);
        *(unsigned*)0x11EE604 = sub_00D9A890(a, 52, b, c);
        *(unsigned*)0x11EE608 = sub_00D9A890(a, 57, b, c);
        *(unsigned*)0x11EE60C = sub_00D89D90(a, b, 4);
        *(unsigned*)0x11EE610 = sub_00D9A890(a, 9, b, c);
    }
}
