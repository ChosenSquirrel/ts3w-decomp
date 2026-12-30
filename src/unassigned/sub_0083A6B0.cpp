extern "C" unsigned __cdecl sub_004FED70(unsigned, unsigned, unsigned);

extern "C" __attribute__((target("tune=slm")))
unsigned __cdecl sub_0083A6B0(unsigned a1) {
    return sub_004FED70(a1, 0, 0xAu);
}
