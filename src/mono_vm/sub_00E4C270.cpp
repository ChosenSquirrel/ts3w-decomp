extern "C" unsigned __cdecl sub_00E4B850(unsigned, unsigned);

extern "C" unsigned __cdecl sub_00E4C270(void) {
    unsigned res = sub_00E4B850(0xE4C0F0u, 0);
    *(unsigned*)0x011F3080u = 0;
    *(unsigned*)0x011F3078u = 5;
    *(unsigned*)0x011F3070u = 0;
    return res;
}
