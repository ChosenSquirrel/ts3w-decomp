// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89DE0(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DDB0F0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xD60F5A66u, b)) {
        *(unsigned*)0x11F0818 = sub_00D9A890(a, 4, b, c);
        *(unsigned*)0x11F081C = sub_00D89DE0(a, b, 48, c);
        *(unsigned*)0x11F0820 = sub_00D89D90(a, b, 23);
        *(unsigned*)0x11F0824 = sub_00D9A890(a, 32, b, c);
        *(unsigned*)0x11F0828 = sub_00D9A890(a, 39, b, c);
    }
}
