extern "C" unsigned __cdecl sub_004E3F90(unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);

extern "C" __attribute__((target("tune=slm")))
unsigned __stdcall sub_00446180(unsigned a1) {
    return sub_004E3F90(a1, 0xF9EB5Cu, 0, 0, 0, 0);
}
