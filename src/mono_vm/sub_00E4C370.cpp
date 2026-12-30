extern "C" unsigned __cdecl sub_00E4C370(void) {
    unsigned val = (*(const unsigned*)0x01234338u) + 0xFFFFFFF8u;
    *(unsigned*)0x011F3078u = 5;
    *(unsigned*)0x01234340u = val;
    return val;
}
