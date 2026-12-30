extern "C" unsigned __thiscall sub_00C8BC10(void*, unsigned);

extern "C" __attribute__((target("tune=slm")))
unsigned __cdecl sub_00C5BAF0(unsigned a1) {
    unsigned val = *(const unsigned*)0x011ED034u;
    unsigned res = sub_00C8BC10((void*)val, a1);
    if (__builtin_expect(res == 0, 0)) return 0x11EB8C0u;
    return res + 8;
}
