// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89D90(unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DDD5E0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x113F4352u, b)) {
        *(unsigned*)0x11F06E8 = sub_00D89D90(a, b, 10);
        *(unsigned*)0x11F06EC = sub_00D9A890(a, 15, b, c);
    }
}
