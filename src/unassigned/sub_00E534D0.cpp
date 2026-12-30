extern "C" unsigned __cdecl sub_00E53470(unsigned, unsigned);

extern "C" __attribute__((target("tune=slm")))
unsigned __cdecl sub_00E534D0(unsigned a1) {
    return sub_00E53470(a1, 0);
}
