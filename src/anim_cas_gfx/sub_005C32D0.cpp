extern "C" unsigned __thiscall sub_004E69D0(void*, unsigned, unsigned);

extern "C" __attribute__((target("tune=slm")))
unsigned __cdecl sub_005C32D0(unsigned a1) {
    unsigned val = *(const unsigned*)0x011CB864u;
    return sub_004E69D0((void*)val, a1, 0);
}
