extern "C" unsigned __cdecl sub_004FF9E0(unsigned, unsigned, unsigned);

extern "C" __attribute__((target("tune=slm")))
unsigned __cdecl sub_00894540(unsigned a1) {
    return sub_004FF9E0(a1, 0, 0xAu);
}
