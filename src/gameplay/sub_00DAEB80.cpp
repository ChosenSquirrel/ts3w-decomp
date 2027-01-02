// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DAEB80(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0xF65CA603u, b)) {
        *(unsigned*)0x11EF184 = sub_00D9A890(a, 2, b, c);
        *(unsigned*)0x11EF188 = sub_00D9A890(a, 10, b, c);
    }
}
