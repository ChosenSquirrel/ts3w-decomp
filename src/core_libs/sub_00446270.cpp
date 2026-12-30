extern "C" unsigned __cdecl sub_00446270(unsigned a1) {
    unsigned val = *(const unsigned*)0x011B02ACu;
    *(unsigned*)a1 = val;
    *(unsigned*)0x011B02ACu = a1;
    return a1;
}
