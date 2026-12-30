extern "C" unsigned __cdecl sub_00AFFCC0(unsigned, unsigned);

extern "C" __attribute__((target("tune=slm")))
unsigned __cdecl sub_00ACF9F0(unsigned a1) {
    return sub_00AFFCC0(a1, 2);
}
