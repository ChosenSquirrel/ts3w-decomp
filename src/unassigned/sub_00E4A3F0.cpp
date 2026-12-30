extern "C" unsigned __cdecl sub_00E4B850(unsigned, unsigned);

extern "C" __attribute__((target("tune=slm")))
unsigned __cdecl sub_00E4A3F0(unsigned a1) {
    return sub_00E4B850(0xE4A350u, a1);
}
