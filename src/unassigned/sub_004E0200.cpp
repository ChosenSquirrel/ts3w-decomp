extern "C" unsigned __cdecl sub_004E0020(unsigned, unsigned);

extern "C" __attribute__((target("tune=slm")))
unsigned __cdecl sub_004E0200(unsigned a1) {
    return sub_004E0020(a1, 1);
}
