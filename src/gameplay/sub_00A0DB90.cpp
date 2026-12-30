extern "C" unsigned __cdecl sub_00A0DB90(unsigned a1) {
    unsigned val = *(const unsigned*)((char*)a1 + 0x3048);
    if (val == 0) return 0;
    using Fn = unsigned (__cdecl*)(unsigned);
    unsigned res = ((Fn)val)(a1);
    *(unsigned*)((char*)a1 + 0x16164) = res;
    return res;
}
