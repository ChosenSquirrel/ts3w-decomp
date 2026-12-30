extern "C" unsigned __cdecl sub_00F7E8B8(unsigned, unsigned, unsigned);

extern "C" __attribute__((target("tune=slm")))
unsigned __cdecl sub_00F79B30(unsigned a1) {
    return sub_00F7E8B8(a1, 0, 0x34u);
}
