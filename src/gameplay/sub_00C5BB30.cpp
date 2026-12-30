extern "C" unsigned __thiscall sub_00C8FAC0(void*, unsigned, unsigned);

extern "C" __attribute__((target("tune=slm")))
unsigned __cdecl sub_00C5BB30(unsigned a1) {
    unsigned res = sub_00C8FAC0((void*)(*(const unsigned*)0x011ED034u), a1, 1);
    if (res == 0) return 7;
    return *(const unsigned*)((char*)res + 0x98);
}
