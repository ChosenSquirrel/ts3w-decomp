extern "C" unsigned __cdecl sub_00E713B0(unsigned, unsigned);

extern "C" __attribute__((target("tune=slm")))
unsigned __cdecl sub_00E69940(unsigned a1) {
    return sub_00E713B0(a1, 0);
}
