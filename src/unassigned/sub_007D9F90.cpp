extern "C" unsigned __cdecl sub_007D9E30(unsigned, unsigned);

extern "C" __attribute__((target("tune=slm")))
unsigned __cdecl sub_007D9F90(unsigned a1) {
    return sub_007D9E30(a1, 1);
}
