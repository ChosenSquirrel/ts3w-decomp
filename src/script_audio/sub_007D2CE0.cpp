extern "C" unsigned __cdecl sub_007D2CE0(unsigned a1) {
    unsigned val = __builtin_bswap32(*(const unsigned*)a1);
    *(unsigned*)a1 = __builtin_bswap32(*(const unsigned*)a1);
    return a1;
}
