extern "C" __attribute__((target("tune=slm")))
unsigned __cdecl sub_00C5FB40(unsigned a1, unsigned a2) {
    *(unsigned*)0x011ECBC8u = a1;
    *(unsigned*)0x011ECBCCu = a2;
    return a1;
}
