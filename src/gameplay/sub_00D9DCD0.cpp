// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D89F00(unsigned);
extern "C" unsigned __cdecl sub_00D89DE0(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00D9DCD0(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x225C83E5u, b)) {
        *(unsigned*)0x11EEAB8 = sub_00D9A890(a, 16, b, c);
        *(unsigned*)0x11EEABC = sub_00D89F00(*(unsigned*)(*(unsigned*)0x11EEAB8 + 8));
        *(unsigned*)0x11EEAC0 = sub_00D9A890(a, 49, b, c);
        *(unsigned*)0x11EEAC4 = sub_00D89DE0(a, b, 114, c);
        *(unsigned*)0x11EEAC8 = sub_00D9A890(a, 156, b, c);
        *(unsigned*)0x11EEACC = sub_00D9A890(a, 233, b, c);
        *(unsigned*)0x11EEAD0 = sub_00D9A890(a, 238, b, c);
        *(unsigned*)0x11EEAD4 = sub_00D89DE0(a, b, 243, c);
        *(unsigned*)0x11EEAD8 = sub_00D9A890(a, 218, b, c);
        *(unsigned*)0x11EEADC = sub_00D9A890(a, 199, b, c);
        *(unsigned*)0x11EEAE0 = sub_00D9A890(a, 204, b, c);
        *(unsigned*)0x11EEAE4 = sub_00D89DE0(a, b, 209, c);
        *(unsigned*)0x11EEAE8 = sub_00D9A890(a, 101, b, c);
        *(unsigned*)0x11EEAEC = sub_00D89DE0(a, b, 106, c);
    }
}
