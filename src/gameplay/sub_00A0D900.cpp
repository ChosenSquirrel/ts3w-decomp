extern "C" unsigned __stdcall sub_00F7F9EC(unsigned);

extern "C" __attribute__((target("tune=slm")))
unsigned __cdecl sub_00A0D900(unsigned a1, unsigned a2) {
    return sub_00F7F9EC(a2);
}
