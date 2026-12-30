extern "C" unsigned __cdecl sub_004FED50(unsigned, unsigned, unsigned);

extern "C" __attribute__((target("tune=slm")))
unsigned __cdecl sub_007D9A30(unsigned a1) {
    return sub_004FED50(a1, 0, 0xAu);
}
