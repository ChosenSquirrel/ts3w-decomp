extern "C" unsigned __cdecl sub_00E45F00(unsigned, unsigned);

extern "C" __attribute__((target("tune=slm")))
unsigned __cdecl sub_00E9B890(unsigned a1) {
    unsigned val = *(const unsigned*)0x011F44E4u;
    return sub_00E45F00(val, a1);
}
