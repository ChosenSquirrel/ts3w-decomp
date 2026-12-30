extern "C" unsigned __cdecl sub_004FA560(unsigned, unsigned, unsigned);

extern "C" __attribute__((target("tune=slm")))
unsigned __stdcall sub_00AFD540(unsigned a1) {
    return sub_004FA560(a1, 0x40u, 0x811C9DC5u);
}
