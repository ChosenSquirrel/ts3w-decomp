extern "C" unsigned __thiscall sub_004E69D0(void*, unsigned, unsigned);

extern "C" __attribute__((target("tune=slm")))
unsigned __cdecl sub_00D70A10(unsigned a1) {
    unsigned val = *(const unsigned*)0x011D4BC8u;
    return sub_004E69D0((void*)val, a1, 0);
}
