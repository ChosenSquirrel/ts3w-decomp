extern "C" unsigned __cdecl sub_00AFFCC0(unsigned, unsigned);

extern "C" __attribute__((target("tune=slm")))
unsigned __cdecl sub_00ACFA30(unsigned a1) {
    return sub_00AFFCC0(a1, 4);
}
