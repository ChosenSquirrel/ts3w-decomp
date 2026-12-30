extern "C" unsigned __thiscall sub_00C8EB10(void*, unsigned, unsigned, unsigned);

extern "C" __attribute__((target("tune=slm")))
unsigned __stdcall sub_00C4B8D0(unsigned a1) {
    unsigned val = *(const unsigned*)0x011ED034u;
    unsigned res = sub_00C8EB10((void*)val, 2, a1, 1);
    if (__builtin_expect(res == 0, 0)) return 0x11ECB18u;
    return res + 0x90u;
}
