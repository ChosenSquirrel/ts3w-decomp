extern "C" unsigned __cdecl sub_007D8E10(unsigned, unsigned);

extern "C" __attribute__((target("tune=slm")))
unsigned __stdcall sub_007FD6C0(unsigned a1) {
    return sub_007D8E10(a1, 0);
}
