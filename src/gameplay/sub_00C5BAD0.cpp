extern "C" unsigned __thiscall sub_00C8FAC0(void*, unsigned, unsigned);

extern "C" __attribute__((target("tune=slm")))
unsigned __cdecl sub_00C5BAD0(unsigned a1) {
    unsigned val = *(const unsigned*)0x011ED034u;
    return sub_00C8FAC0((void*)val, a1, 1);
}
