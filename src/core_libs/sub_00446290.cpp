extern "C" unsigned __cdecl sub_00446290(unsigned a1) {
    unsigned val = *(const unsigned*)0x011B02A8u;
    *(unsigned*)a1 = val;
    *(unsigned*)0x011B02A8u = a1;
    return a1;
}
