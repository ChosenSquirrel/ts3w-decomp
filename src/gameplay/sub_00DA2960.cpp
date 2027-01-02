// compiler: msvc8
extern "C" unsigned char __cdecl sub_00D89D40(unsigned, unsigned);
extern "C" unsigned __cdecl sub_00D9A890(unsigned, unsigned, unsigned, unsigned);

extern "C" void __cdecl sub_00DA2960(unsigned a, unsigned b, unsigned c) {
    if (sub_00D89D40(0x810E2401u, b)) {
        *(unsigned*)0x11EE7E0 = sub_00D9A890(a, 35, b, c);
        *(unsigned*)0x11EE7E4 = sub_00D9A890(a, 40, b, c);
        *(unsigned*)0x11EE7E8 = sub_00D9A890(a, 48, b, c);
        *(unsigned*)0x11EE7EC = sub_00D9A890(a, 54, b, c);
        *(unsigned*)0x11EE7F0 = sub_00D9A890(a, 59, b, c);
        *(unsigned*)0x11EE7F4 = sub_00D9A890(a, 67, b, c);
        *(unsigned*)0x11EE7F8 = sub_00D9A890(a, 73, b, c);
        *(unsigned*)0x11EE7FC = sub_00D9A890(a, 78, b, c);
        *(unsigned*)0x11EE800 = sub_00D9A890(a, 86, b, c);
        *(unsigned*)0x11EE804 = sub_00D9A890(a, 92, b, c);
        *(unsigned*)0x11EE808 = sub_00D9A890(a, 97, b, c);
        *(unsigned*)0x11EE80C = sub_00D9A890(a, 105, b, c);
        *(unsigned*)0x11EE810 = sub_00D9A890(a, 111, b, c);
        *(unsigned*)0x11EE814 = sub_00D9A890(a, 116, b, c);
        *(unsigned*)0x11EE818 = sub_00D9A890(a, 128, b, c);
        *(unsigned*)0x11EE81C = sub_00D9A890(a, 134, b, c);
        *(unsigned*)0x11EE820 = sub_00D9A890(a, 139, b, c);
        *(unsigned*)0x11EE824 = sub_00D9A890(a, 151, b, c);
    }
}
