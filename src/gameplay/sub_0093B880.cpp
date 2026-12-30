extern "C" unsigned __thiscall sub_00C8EC50(void*, unsigned);

extern "C" __attribute__((target("tune=slm")))
unsigned __cdecl sub_0093B880(unsigned a1) {
    unsigned val = *(const unsigned*)0x011ED034u;
    if (val == 0) return 0;
    return sub_00C8EC50((void*)val, a1);
}
